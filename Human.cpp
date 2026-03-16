#include "Human.h"

Human::Human() {
    name = "Неизвестно";
    surname = "Неизвестно";
    patronymic = "Неизвестно";
}

Human::Human(string n, string s, string p) {
    name = n;
    surname = s;
    patronymic = p;
}

string Human::getSurnameAndInitials() const {
    return surname + " " + name[0] + "." + patronymic[0] + ".";
}

string Human::getFullName() const {
    return surname + " " + name + " " + patronymic;
}