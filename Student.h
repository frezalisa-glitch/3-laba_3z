#pragma once
#ifndef STUDENT_H
#define STUDENT_H

#include "Human.h"
#include <vector>

class Student : public Human {
private:
    vector<int> scores;

public:
    Student();
    Student(string n, string s, string p, vector<int> sc);

    void addScore(int score);
    double getAverageScore() const;
    string getShortStudentInfo() const;
    string getFullStudentInfo() const;

    vector<int> getScores() const;
};

#endif