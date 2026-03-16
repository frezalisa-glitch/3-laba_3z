#pragma once
#ifndef HUMAN_H
#define HUMAN_H

#include <string>
using namespace std;

class Human {
protected:
    string name;
    string surname;
    string patronymic;

public:
    Human();
    Human(string n, string s, string p);

    string getSurnameAndInitials() const;
    string getFullName() const;
};

#endif