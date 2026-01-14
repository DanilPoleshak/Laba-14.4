#pragma once
#include <vector>
#include <string>
#include <utility>
#include "Product.h"
#include "Delivery.h"

class Order {
private:
    std::string customerName;
    std::string customerSurname;
    std::vector<std::pair<Product*, int>> items;
    Delivery* delivery;

public:
    Order(std::string name, std::string surname);
    ~Order();

    std::string getCustomerName() const;
    std::string getCustomerSurname() const;
    std::string getFullName() const;
    Delivery* getDelivery() const;
    const std::vector<std::pair<Product*, int>>& getItems() const;

    void setDelivery(Delivery* del);
    void addItem(Product* product, int quantity);
    double getTotalAmount() const;
    double getProductsAmount() const;
    void display() const;
};