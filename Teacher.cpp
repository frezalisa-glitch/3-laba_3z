#include "Teacher.h"
#include <sstream>

Teacher::Teacher() : Human() {
    position = UNKNOWN;
}

Teacher::Teacher(string n, string s, string p, Position pos, vector<string> sub)
    : Human(n, s, p) {
    position = pos;
    subjects = sub;
}

void Teacher::addSubject(string subject) {
    subjects.push_back(subject);
}

string Teacher::getShortTeacherInfo() const {
    stringstream ss;
    ss << getSurnameAndInitials() << " " << positionToString(position)
        << ": " << subjects.size();
    return ss.str();
}

string Teacher::getFullTeacherInfo() const {
    stringstream ss;
    ss << getFullName() << " " << positionToString(position) << ": ";
    for (int i = 0; i < subjects.size(); i++) {
        ss << subjects[i];
        if (i < subjects.size() - 1) ss << ", ";
    }
    return ss.str();
}

Position Teacher::getPosition() const {
    return position;
}

vector<string> Teacher::getSubjects() const {
    return subjects;
}

string positionToString(Position pos) {
    switch (pos) {
    case ASSISTANT: return "ассистент";
    case SENIOR_LECTURER: return "старший преподаватель";
    case ASSOCIATE_PROFESSOR: return "доцент";
    case PROFESSOR: return "профессор";
    default: return "неизвестно";
    }
}