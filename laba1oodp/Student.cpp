#include "Student.h"
#include <iostream>
#include <limits>

Student::Student() : name(""), age(0), id(""), averageGrade(0.0) {}

Student::~Student() {
    std::cout << "Деструктор Student: удален " << name << " (ID: " << id << ")" << std::endl;
}

void Student::readFromConsole() {
    std::cout << "Введите имя студента: ";
    std::getline(std::cin, name);

    std::cout << "Введите возраст: ";
    std::cin >> age;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    std::cout << "Введите ID: ";
    std::getline(std::cin, id);

    std::cout << "Введите средний балл: ";
    std::cin >> averageGrade;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

void Student::displayToConsole() const {
    std::cout << "Имя: " << name
        << ", Возраст: " << age
        << ", ID: " << id
        << ", Средний балл: " << averageGrade
        << std::endl;
}

void Student::readFromFile(std::ifstream& file) {
    std::getline(file, name);
    file >> age;
    file.ignore();
    std::getline(file, id);
    file >> averageGrade;
    file.ignore();
}

void Student::writeToFile(std::ofstream& file) const {
    file << name << std::endl;
    file << age << std::endl;
    file << id << std::endl;
    file << averageGrade << std::endl;
}