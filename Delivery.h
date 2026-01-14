#pragma once
#include <string>
#include <memory>
#include "DeliveryStrategy.h"

class Delivery {
private:
    std::unique_ptr<DeliveryStrategy> strategy;
    std::string address;
    double cost;
    int estimatedDays;

public:
    Delivery(std::unique_ptr<DeliveryStrategy> strat, const std::string& addr);
    std::string getMethodString() const;
    DeliveryMethod getMethod() const;
    std::string getAddress() const;
    double getCost() const;
    int getEstimatedDays() const;
    void display() const;
};