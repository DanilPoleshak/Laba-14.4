#include "Delivery.h"
#include <iostream>

Delivery::Delivery(std::unique_ptr<DeliveryStrategy> strat, const std::string& addr)
    : strategy(std::move(strat)), address(addr) {
    cost = strategy->calculateCost(address);
    estimatedDays = strategy->calculateDays(address);
}

std::string Delivery::getMethodString() const { return strategy->getName(); }
DeliveryMethod Delivery::getMethod() const { return strategy->getMethodType(); }
std::string Delivery::getAddress() const { return address; }
double Delivery::getCost() const { return cost; }
int Delivery::getEstimatedDays() const { return estimatedDays; }

void Delivery::display() const {
    std::cout << "Способ доставки: " << strategy->getName() << std::endl;
    std::cout << "Адрес: " << address << std::endl;
    std::cout << "Стоимость доставки: " << cost << " руб." << std::endl;
    std::cout << "Примерное время доставки: " << estimatedDays << " дней" << std::endl;
}