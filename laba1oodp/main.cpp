#include "StudentGroup.h"
#include <iostream>
#include <locale>

static void displayMenu() {
    std::wcout << L"\n=== Картотека студентов ===" << std::endl;
    std::wcout << L"1. Добавить студента" << std::endl;
    std::wcout << L"2. Показать всех студентов" << std::endl;
    std::wcout << L"3. Сохранить в файл" << std::endl;
    std::wcout << L"4. Загрузить из файла" << std::endl;
    std::wcout << L"5. Очистить картотеку" << std::endl;
    std::wcout << L"0. Выход" << std::endl;
    std::wcout << L"Выберите действие: ";
}

void clearInputBuffer() {
    std::wcin.clear();
    std::wcin.sync();
}

int main() {
    std::locale::global(std::locale("rus_rus.866"));
    std::wcout.imbue(std::locale());
    std::wcin.imbue(std::locale());

    StudentGroup group;
    int choice = 0;

    do {
        displayMenu();
        std::wcin >> choice;
        clearInputBuffer();

        switch (choice) {
        case 1: {
            Student* newStudent = new Student();
            newStudent->readFromConsole();
            group.addStudent(newStudent);
            std::wcout << L"Студент добавлен." << std::endl;
            break;
        }
        case 2:
            group.displayAllStudents();
            break;
        case 3: {
            std::wstring filename;
            std::wcout << L"Введите имя файла для сохранения: ";
            std::wcin >> filename;
            clearInputBuffer();
            group.writeToFile(filename);
            break;
        }
        case 4: {
            std::wstring filename;
            std::wcout << L"Введите имя файла для загрузки: ";
            std::wcin >> filename;
            clearInputBuffer();
            group.readFromFile(filename);
            break;
        }
        case 5:
            group.clear();
            std::wcout << L"Картотека очищена." << std::endl;
            break;
        case 0:
            std::wcout << L"Выход из программы." << std::endl;
            break;
        default:
            std::wcout << L"Неверный выбор. Попробуйте снова." << std::endl;
            break;
        }
    } while (choice != 0);

    return 0;
}