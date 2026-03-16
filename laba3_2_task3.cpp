#include <iostream>
#include <vector>
#include "Student.h"
#include "Teacher.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    vector<Student> students = {
        Student("Иван", "Иванов", "Иванович", {5,4,5,4}),
        Student("Петр", "Петров", "Петрович", {2,3,2}),
        Student("Сергей", "Сергеев", "Сергеевич", {5,5,5,5,5}),
        Student("Анна", "Сидорова", "Игоревна", {4,4,4,5}),
        Student("Ольга", "Кузнецова", "Андреевна", {2,2,3}),
        Student("Мария", "Смирнова", "Олеговна", {5,4,5}),
        Student("Дмитрий", "Попов", "Ильич", {3,3,3}),
        Student("Алексей", "Васильев", "Денисович", {5,5,4,4}),
        Student("Елена", "Морозова", "Викторовна", {2,2,2,3}),
        Student("Никита", "Федоров", "Алексеевич", {4,5,4,5,4,5})
    };

    vector<Teacher> teachers = {
        Teacher("Иван", "Иванов", "Иванович", ASSOCIATE_PROFESSOR, {"Информатика", "ОС"}),
        Teacher("Петр", "Петров", "Петрович", PROFESSOR, {"Математика", "Физика", "Информатика"}),
        Teacher("Сергей", "Сергеев", "Сергеевич", ASSISTANT, {"Программирование"}),
        Teacher("Анна", "Сидорова", "Игоревна", ASSOCIATE_PROFESSOR, {"Базы данных"}),
        Teacher("Ольга", "Кузнецова", "Андреевна", SENIOR_LECTURER, {"Сети", "Информатика"}),
        Teacher("Мария", "Смирнова", "Олеговна", PROFESSOR, {"ОС", "Архитектура ЭВМ", "Информатика", "Алгоритмы"}),
        Teacher("Дмитрий", "Попов", "Ильич", ASSOCIATE_PROFESSOR, {"Защита информации"}),
        Teacher("Алексей", "Васильев", "Денисович", ASSISTANT, {"Практикум"}),
        Teacher("Елена", "Морозова", "Викторовна", PROFESSOR, {"Дискретная математика"}),
        Teacher("Никита", "Федоров", "Алексеевич", SENIOR_LECTURER, {"Информатика"})
    };

    cout << "1) Студенты со средним баллом больше 4:\n";
    for (auto s : students) {
        if (s.getAverageScore() > 4)
            cout << s.getShortStudentInfo() << endl;
    }

    cout << "\n2) Студенты со средним баллом меньше 3:\n";
    for (auto s : students) {
        if (s.getAverageScore() < 3)
            cout << s.getShortStudentInfo() << endl;
    }

    cout << "\n3) Студент, у которого больше всего оценок:\n";
    int maxIndex = 0;
    for (int i = 1; i < students.size(); i++) {
        if (students[i].getScores().size() > students[maxIndex].getScores().size())
            maxIndex = i;
    }
    cout << students[maxIndex].getFullStudentInfo() << endl;

    cout << "\n4) Все доценты:\n";
    for (auto t : teachers) {
        if (t.getPosition() == ASSOCIATE_PROFESSOR)
            cout << t.getShortTeacherInfo() << endl;
    }

    cout << "\n5) Профессор, у которого больше всего предметов:\n";
    int profIndex = -1;
    int maxSubjects = -1;
    for (int i = 0; i < teachers.size(); i++) {
        if (teachers[i].getPosition() == PROFESSOR &&
            teachers[i].getSubjects().size() > maxSubjects) {
            maxSubjects = teachers[i].getSubjects().size();
            profIndex = i;
        }
    }
    if (profIndex != -1)
        cout << teachers[profIndex].getFullTeacherInfo() << endl;

    cout << "\n6) Преподаватели, которые ведут информатику:\n";
    for (auto t : teachers) {
        vector<string> subs = t.getSubjects();
        for (auto sub : subs) {
            if (sub == "Информатика") {
                cout << t.getFullTeacherInfo() << endl;
                break;
            }
        }
    }

    return 0;
}