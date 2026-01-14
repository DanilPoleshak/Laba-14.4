#include "Order.h"
#include <iostream>

Order::Order(std::string name, std::string surname)
    : customerName(name), customerSurname(surname), delivery(nullptr) {
}

Order::~Order() {
    delete delivery;
}

std::string Order::getCustomerName() const {
    return customerName;
}

std::string Order::getCustomerSurname() const {
    return customerSurname;
}

std::string Order::getFullName() const {
    return customerName + " " + customerSurname;
}

Delivery* Order::getDelivery() const {
    return delivery;
}

// 
const std::vector<std::pair<Product*, int>>& Order::getItems() const {
    return items;
}

void Order::setDelivery(Delivery* del) {
    if (delivery != nullptr) {
        delete delivery;
    }
    delivery = del;
}

void Order::addItem(Product* product, int quantity) {
    if (product && product->isAvailable(quantity)) {
        items.push_back({ product, quantity });
        product->reduceQuantity(quantity);
    }
}

double Order::getTotalAmount() const {
    double total = 0.0;
    for (const auto& item : items) {
        total += item.first->getPrice() * item.second;
    }
    if (delivery != nullptr) {
        total += delivery->getCost();
    }
    return total;
}

double Order::getProductsAmount() const {
    double total = 0.0;
    for (const auto& item : items) {
        total += item.first->getPrice() * item.second;
    }
    return total;
}

void Order::display() const {
    std::cout << "Заказ клиента: " << getFullName() << std::endl;
    std::cout << "Товары:" << std::endl;
    for (const auto& item : items) {
        std::cout << "  - " << item.first->getName() << " x" << item.second
            << " = " << item.first->getPrice() * item.second << " руб." << std::endl;
    }

    if (delivery != nullptr) {
        std::cout << "\nИнформация о доставке:" << std::endl;
        delivery->display();
    }
    else {
        std::cout << "\nДоставка: не требуется (самовывоз)" << std::endl;
    }

    std::cout << "Сумма товаров: " << getProductsAmount() << " руб." << std::endl;
    if (delivery != nullptr) {
        std::cout << "Стоимость доставки: " << delivery->getCost() << " руб." << std::endl;
    }
    std::cout << "Общая сумма: " << getTotalAmount() << " руб." << std::endl;
}