#pragma once
#ifndef TEACHER_H
#define TEACHER_H

#include "Human.h"
#include <vector>

enum Position {
    UNKNOWN,
    ASSISTANT,
    SENIOR_LECTURER,
    ASSOCIATE_PROFESSOR,
    PROFESSOR
};

class Teacher : public Human {
private:
    Position position;
    vector<string> subjects;

public:
    Teacher();
    Teacher(string n, string s, string p, Position pos, vector<string> sub);

    void addSubject(string subject);
    string getShortTeacherInfo() const;
    string getFullTeacherInfo() const;

    Position getPosition() const;
    vector<string> getSubjects() const;
};

string positionToString(Position pos);

#endif