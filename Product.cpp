#include "Product.h"
#include <iostream>

Product::Product(std::string n, double p, int q) : name(n), price(p), quantity(q) {}

std::string Product::getName() const { return name; }
double Product::getPrice() const { return price; }
int Product::getQuantity() const { return quantity; }

void Product::reduceQuantity(int amount) {
    if (amount <= quantity) quantity -= amount;
}

bool Product::isAvailable(int amount) const {
    return quantity >= amount;
}

void Product::display() const {
    std::cout << name << " - " << price << " руб. (в наличии: " << quantity << " шт.)";
}