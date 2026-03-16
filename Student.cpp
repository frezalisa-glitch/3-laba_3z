#include "Student.h"
#include <sstream>

Student::Student() : Human() {}

Student::Student(string n, string s, string p, vector<int> sc) : Human(n, s, p) {
    scores = sc;
}

void Student::addScore(int score) {
    scores.push_back(score);
}

double Student::getAverageScore() const {
    if (scores.empty()) return 0;
    int sum = 0;
    for (int x : scores) sum += x;
    return (double)sum / scores.size();
}

string Student::getShortStudentInfo() const {
    stringstream ss;
    ss << getSurnameAndInitials() << ": " << getAverageScore();
    return ss.str();
}

string Student::getFullStudentInfo() const {
    stringstream ss;
    ss << getFullName() << ": ";
    for (int x : scores) ss << x << " ";
    ss << "- " << getAverageScore();
    return ss.str();
}

vector<int> Student::getScores() const {
    return scores;
}