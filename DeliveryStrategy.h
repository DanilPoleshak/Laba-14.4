#pragma once
#include <string>
#include "DeliveryTypes.h"

class DeliveryStrategy {
public:
    virtual ~DeliveryStrategy() = default;
    virtual double calculateCost(const std::string& address) const = 0;
    virtual int calculateDays(const std::string& address) const = 0;
    virtual std::string getName() const = 0;
    virtual DeliveryMethod getMethodType() const = 0;
};

class CourierDelivery : public DeliveryStrategy {
public:
    double calculateCost(const std::string& address) const override;
    int calculateDays(const std::string& address) const override;
    std::string getName() const override;
    DeliveryMethod getMethodType() const override;
};

class PostRussiaDelivery : public DeliveryStrategy {
public:
    double calculateCost(const std::string& address) const override;
    int calculateDays(const std::string& address) const override;
    std::string getName() const override;
    DeliveryMethod getMethodType() const override;
};

class ExpressDelivery : public DeliveryStrategy {
public:
    double calculateCost(const std::string& address) const override;
    int calculateDays(const std::string& address) const override;
    std::string getName() const override;
    DeliveryMethod getMethodType() const override;
};

class PickupDelivery : public DeliveryStrategy {
public:
    double calculateCost(const std::string& address) const override;
    int calculateDays(const std::string& address) const override;
    std::string getName() const override;
    DeliveryMethod getMethodType() const override;
};