#include "StudentGroup.h"
#include <iostream>
#include <limits>

void displayMenu() {
    std::cout << "\n=== МЕНЮ КАРТОТЕКИ СТУДЕНТОВ ===" << std::endl;
    std::cout << "1. Добавить студента" << std::endl;
    std::cout << "2. Показать всех студентов" << std::endl;
    std::cout << "3. Сохранить в файл" << std::endl;
    std::cout << "4. Загрузить из файла" << std::endl;
    std::cout << "5. Очистить группу" << std::endl;
    std::cout << "6. Выход" << std::endl;
    std::cout << "Выберите опцию: ";
}

int main() {
    StudentGroup group;
    int choice;
    std::string filename;

    setlocale(LC_ALL, "Russian");

    do {
        displayMenu();
        std::cin >> choice;
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        switch (choice) {
        case 1:
            group.addStudent();
            break;

        case 2:
            group.displayAllStudents();
            break;

        case 3:
            if (group.isEmpty()) {
                std::cout << "Группа пуста - нечего сохранять!" << std::endl;
            }
            else {
                std::cout << "Введите имя файла для сохранения: ";
                std::getline(std::cin, filename);
                group.writeToFile(filename);
            }
            break;

        case 4:
            std::cout << "Введите имя файла для загрузки: ";
            std::getline(std::cin, filename);
            group.readFromFile(filename);
            break;

        case 5:
            group.clearGroup();
            break;

        case 6:
            std::cout << "Выход из программы..." << std::endl;
            break;

        default:
            std::cout << "Неверный выбор! Попробуйте снова." << std::endl;
            break;
        }

        if (choice != 6) {
            std::cout << "\nНажмите Enter для продолжения...";
            std::cin.get();
        }

    } while (choice != 6);

    return 0;
}