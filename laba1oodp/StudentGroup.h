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
    ~StudentGroup();

    void addStudent(Student* student);
    void displayAllStudents() const;
    void readFromFile(const std::wstring& filename);
    void writeToFile(const std::wstring& filename) const;
    void clear();
    size_t getSize() const { return students.size(); }
};