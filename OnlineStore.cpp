#include <iostream>
#include <windows.h>
#include <locale>
#include "OnlineStoreCore.h"
#include "InputUtils.h"

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    std::setlocale(LC_ALL, "rus");

    initializeStore();

    int choice;
    do {
        std::cout << "\n=== МЕНЮ ИНТЕРНЕТ-МАГАЗИНА ===" << std::endl;
        std::cout << "1. Общая информация о магазине" << std::endl;
        std::cout << "2. Добавить товар" << std::endl;
        std::cout << "3. Показать все товары" << std::endl;
        std::cout << "4. Создать заказ" << std::endl;
        std::cout << "5. Найти заказы по фамилии" << std::endl;
        std::cout << "6. Статистика доставок" << std::endl;
        std::cout << "0. Выход" << std::endl;

        choice = safeInputMenuChoice();

        switch (choice) {
        case 1: OnlineStore::getInstance()->displayInfo(); break;
        case 2: addProductMenu(); break;
        case 3: OnlineStore::getInstance()->displayProducts(); break;
        case 4: createOrderMenu(); break;
        case 5: searchOrdersBySurnameMenu(); break;
        case 6: OnlineStore::getInstance()->displayDeliveryStatistics(); break;
        case 0: std::cout << "До свидания!" << std::endl; break;
        }

        if (choice != 0) {
            std::cout << "\nНажмите Enter для продолжения...";
            std::cin.get();
        }
    } while (choice != 0);

    OnlineStore::cleanup();
    return 0;
}