#pragma once
#include <string>

class Product {
private:
    std::string name;
    double price;
    int quantity;

public:
    Product(std::string n, double p, int q);
    std::string getName() const;
    double getPrice() const;
    int getQuantity() const;
    void reduceQuantity(int amount);
    bool isAvailable(int amount = 1) const;
    void display() const;
};