#pragma once
#include <vector>
#include <map>
#include <string>
#include "Product.h"
#include "Order.h"

class OnlineStore {
private:
    static OnlineStore* instance;
    std::string storeName;
    std::vector<Product*> products;
    std::vector<Order*> orders;

    OnlineStore(std::string name = "");
    OnlineStore(const OnlineStore&) = delete;
    OnlineStore& operator=(const OnlineStore&) = delete;

public:
    static OnlineStore* getInstance(std::string name = "");
    static void cleanup();
    void setStoreName(const std::string& name);
    std::string getStoreName() const;
    double calculateTotalRevenue() const;
    void addProduct(Product* product);
    void displayProducts() const;
    Product* getProductByIndex(int index);
    void createOrder(Order* order);
    std::vector<Order*> getOrdersBySurname(const std::string& surname) const;
    double getTotalAmountBySurname(const std::string& surname) const;
    void displayDeliveryStatistics() const;
    std::string formatNumber(double number) const;
    void displayInfo() const;
    ~OnlineStore();
};