#pragma once
#include "Student.h"
#include <vector>
#include <fstream>
#include <string>

class StudentGroup {
private:
    std::vector<Student*> students;

public:
    StudentGroup();
    ~StudentGroup(); // Объявление деструктора

    // Основные методы
    void addStudent();
    void displayAllStudents() const;
    void clearGroup();

    // Методы для работы с файлами
    void readFromFile(const std::string& filename);
    void writeToFile(const std::string& filename) const;

    // Вспомогательные методы
    bool isEmpty() const { return students.empty(); }
};
