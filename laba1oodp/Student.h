#pragma once
#include <iostream>
#include <fstream>
#include <string>

class Student {
private:
    std::string name;
    int age;
    std::string id;
    double averageGrade;

public:
    Student();
    ~Student(); //объ€вление деструктора

    // ћетоды дл€ работы с консолью
    void readFromConsole();
    void displayToConsole() const;

    // ћетоды дл€ работы с файлами
    void readFromFile(std::ifstream& file);
    void writeToFile(std::ofstream& file) const;


    std::string getName() const { return name; }
    int getAge() const { return age; }
    std::string getId() const { return id; }
    double getAverageGrade() const { return averageGrade; }
};
