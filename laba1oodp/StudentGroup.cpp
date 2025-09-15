#include "StudentGroup.h"
#include <iostream>
#include <fstream>

StudentGroup::StudentGroup() {}

StudentGroup::~StudentGroup() {
    std::cout << "Вызывается деструктор StudentGroup..." << std::endl;
    std::cout << "Удаляется " << students.size() << " студентов" << std::endl;
    clearGroup(); // Вызывает очистку всех студентов
    std::cout << "Деструктор StudentGroup завершил работу" << std::endl;
}

void StudentGroup::addStudent() {
    Student* newStudent = new Student();
    newStudent->readFromConsole();
    students.push_back(newStudent);
    std::cout << "Студент добавлен успешно!" << std::endl;
}

void StudentGroup::displayAllStudents() const {
    if (students.empty()) {
        std::cout << "Группа пуста." << std::endl;
        return;
    }

    std::cout << "\n=== Список студентов ===" << std::endl;
    for (size_t i = 0; i < students.size(); ++i) {
        std::cout << (i + 1) << ". ";
        students[i]->displayToConsole();
    }
    std::cout << "========================\n" << std::endl;
}

void StudentGroup::clearGroup() {
    if (students.empty()) {
        std::cout << "Нет студентов для удаления" << std::endl;
        return;
    }

    std::cout << "Очистка группы:" << std::endl;
    for (Student* student : students) {
        std::cout << "  Удаление: " << student->getName() << std::endl;
        delete student;
    }
    students.clear();
    std::cout << "Группа полностью очищена" << std::endl;
}

void StudentGroup::readFromFile(const std::string& filename) {
    std::ifstream file(filename);
    if (!file.is_open()) {
        std::cout << "Ошибка открытия файла для чтения!" << std::endl;
        return;
    }

    clearGroup(); // Очищаем текущие данные

    /*int count;
    file >> count;
    file.ignore();

    for (int i = 0; i < count; ++i) {
        Student* student = new Student();
        student->readFromFile(file);
        students.push_back(student);
    }*/

    // Читаем студентов до конца файла
    while (file.peek() != EOF) {
        Student* student = new Student();
        student->readFromFile(file);
        students.push_back(student);
    }

    file.close();
    std::cout << "Данные загружены из файла: " << filename << std::endl;
}

void StudentGroup::writeToFile(const std::string& filename) const {
    std::ofstream file(filename);
    if (!file.is_open()) {
        std::cout << "Ошибка открытия файла для записи!" << std::endl;
        return;
    }

    /*file << students.size() << std::endl;
    for (const Student* student : students) {
        student->writeToFile(file);
    }*/

    // Записываем всех студентов без указания количества
    for (const Student* student : students) {
        student->writeToFile(file);
    }

    file.close();
    std::cout << "Данные сохранены в файл: " << filename << std::endl;
}