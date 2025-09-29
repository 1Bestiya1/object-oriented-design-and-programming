#include "Student.h"
#include <codecvt>

Student::Student() : name(L""), surname(L""), age(0), faculty(L""), course(0) {}

Student::~Student() {}

void Student::readFromConsole() {
    std::wcout << L"Введите имя: ";
    std::wcin >> name;

    std::wcout << L"Введите фамилию: ";
    std::wcin >> surname;

    std::wcout << L"Введите возраст: ";
    std::wcin >> age;
    std::wcin.clear();
    std::wcin.sync();

    std::wcout << L"Введите факультет: ";
    std::wcin >> faculty;

    std::wcout << L"Введите курс: ";
    std::wcin >> course;
    std::wcin.clear();
    std::wcin.sync();
}

void Student::displayToConsole() const {
    std::wcout << L"Имя: " << name << L", Фамилия: " << surname
        << L", Возраст: " << age << L", Факультет: " << faculty
        << L", Курс: " << course << std::endl;
}

void Student::readFromFile(std::wifstream& in) {
    in >> name >> surname >> age >> faculty >> course;
}

void Student::writeToFile(std::wofstream& out) const {
    out << name << L" " << surname << L" " << age << L" " << faculty << L" " << course;
}