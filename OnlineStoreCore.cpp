#include "OnlineStoreCore.h"
#include <iostream>
#include <algorithm>

OnlineStore* OnlineStore::instance = nullptr;

OnlineStore::OnlineStore(std::string name) : storeName(name) {}

OnlineStore* OnlineStore::getInstance(std::string name) {
    if (!instance) instance = new OnlineStore(name);
    return instance;
}

void OnlineStore::cleanup() {
    if (instance) {
        for (auto* p : instance->products) delete p;
        for (auto* o : instance->orders) delete o;
        delete instance;
        instance = nullptr;
    }
}

void OnlineStore::setStoreName(const std::string& name) { storeName = name; }
std::string OnlineStore::getStoreName() const { return storeName; }

double OnlineStore::calculateTotalRevenue() const {
    double total = 0.0;
    for (auto* order : orders) total += order->getTotalAmount();
    return total;
}

void OnlineStore::addProduct(Product* p) { products.push_back(p); }

void OnlineStore::displayProducts() const {
    std::cout << "\n--- Список товаров ---\n";
    if (products.empty()) {
        std::cout << "Товары отсутствуют." << std::endl;
        return;
    }
    for (size_t i = 0; i < products.size(); ++i) {
        std::cout << i + 1 << ". ";
        products[i]->display();
        std::cout << std::endl;
    }
}

Product* OnlineStore::getProductByIndex(int index) {
    return (index >= 0 && index < static_cast<int>(products.size())) ? products[index] : nullptr;
}

void OnlineStore::createOrder(Order* order) { orders.push_back(order); }

std::vector<Order*> OnlineStore::getOrdersBySurname(const std::string& surname) const {
    std::vector<Order*> res;
    for (auto* o : orders)
        if (o->getCustomerSurname() == surname) res.push_back(o);
    return res;
}

double OnlineStore::getTotalAmountBySurname(const std::string& surname) const {
    double total = 0.0;
    for (auto* o : orders)
        if (o->getCustomerSurname() == surname) total += o->getTotalAmount();
    return total;
}

void OnlineStore::displayDeliveryStatistics() const {
    std::cout << "\n--- Статистика по доставкам ---\n";
    std::map<DeliveryMethod, int> deliveryCount;
    int noDelivery = 0;

    for (auto* o : orders) {
        auto* d = o->getDelivery();
        if (d) deliveryCount[d->getMethod()]++;
        else noDelivery++;
    }

    std::cout << "Без доставки (самовывоз): " << noDelivery << " заказов" << std::endl;
    for (const auto& pair : deliveryCount) {
        DeliveryMethod method = pair.first;
        int count = pair.second;
        std::string name;
        switch (method) {
        case DeliveryMethod::COURIER: name = "Курьерская доставка"; break;
        case DeliveryMethod::POSTRUSSIA: name = "Почта России"; break;
        case DeliveryMethod::EXPRESS: name = "Экспресс-доставка"; break;
        case DeliveryMethod::PICKUP: name = "Самовывоз"; break;
        }
        std::cout << name << ": " << count << " заказов" << std::endl;
    }
}

std::string OnlineStore::formatNumber(double number) const {
    std::string s = std::to_string(static_cast<long long>(number));
    std::string res;
    int count = 0;
    for (int i = s.size() - 1; i >= 0; --i) {
        res = s[i] + res;
        if (++count % 3 == 0 && i > 0) res = " " + res;
    }
    return res;
}

void OnlineStore::displayInfo() const {
    std::cout << "\n--- Итоговые данные интернет-магазина ---\n";
    std::cout << "Название магазина: " << storeName << std::endl;
    std::cout << "Количество товаров: " << products.size() << std::endl;
    std::cout << "Количество заказов: " << orders.size() << std::endl;
    std::cout << "Общая выручка: " << formatNumber(calculateTotalRevenue()) << " руб.\n";
}

OnlineStore::~OnlineStore() {}