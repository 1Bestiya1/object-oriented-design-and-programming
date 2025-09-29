#pragma once
#include <iostream>
#include <fstream>
#include <string>

class Student {
private:
    std::wstring name;
    std::wstring surname;
    int age;
    std::wstring faculty;
    int course;

public:
    Student();
    ~Student();

    void readFromConsole();
    void displayToConsole() const;
    void readFromFile(std::wifstream& in);
    void writeToFile(std::wofstream& out) const;

    std::wstring getName() const { return name; }
    std::wstring getSurname() const { return surname; }
    int getAge() const { return age; }
};