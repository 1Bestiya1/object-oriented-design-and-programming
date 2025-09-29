#include "StudentGroup.h"
#include <codecvt>

StudentGroup::StudentGroup() {}

StudentGroup::~StudentGroup() {
    clear();
}

void StudentGroup::addStudent(Student* student) {
    if (student != nullptr) {
        students.push_back(student);
    }
}

void StudentGroup::displayAllStudents() const {
    if (students.empty()) {
        std::wcout << L"Картотека пуста." << std::endl;
        return;
    }

    std::wcout << L"Список студентов (" << students.size() << L"):" << std::endl;
    for (size_t i = 0; i < students.size(); ++i) {
        std::wcout << i + 1 << L". ";
        students[i]->displayToConsole();
    }
}

void StudentGroup::readFromFile(const std::wstring& filename) {
    std::wifstream inFile(filename);
    if (!inFile) {
        std::wcout << L"Ошибка открытия файла для чтения: " << filename << std::endl;
        return;
    }

    // Устанавливаем правильную локаль для чтения
    inFile.imbue(std::locale(std::locale(""), new std::codecvt_utf8<wchar_t>));

    clear();

    Student* student;
    while (inFile.good()) {
        student = new Student();
        student->readFromFile(inFile);

        if (inFile.fail()) {
            delete student;
            break;
        }

        if (!student->getName().empty()) {
            students.push_back(student);
        }
        else {
            delete student;
            break;
        }
    }

    std::wcout << L"Данные загружены из файла: " << filename << std::endl;
}

void StudentGroup::writeToFile(const std::wstring& filename) const {
    std::wofstream outFile(filename);
    if (!outFile) {
        std::wcout << L"Ошибка открытия файла для записи: " << filename << std::endl;
        return;
    }

    // Устанавливаем правильную локаль для записи
    outFile.imbue(std::locale(std::locale(""), new std::codecvt_utf8<wchar_t>));

    for (size_t i = 0; i < students.size(); ++i) {
        students[i]->writeToFile(outFile);
        outFile << std::endl;  // Добавляем перевод строки после каждой записи
    }

    std::wcout << L"Данные сохранены в файл: " << filename << std::endl;
}

void StudentGroup::clear() {
    for (size_t i = 0; i < students.size(); ++i) {
        delete students[i];
    }
    students.clear();
}