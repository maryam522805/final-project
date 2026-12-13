#include "Person.h"
#include <iostream>
using namespace std;
Person::Person() : id(0), name("") {}

Person::Person(int id, string& name)
    : id(id), name(name) {
}

Person::~Person() {
}

int Person::getId()  {
    return id;
}

string Person::getName()  {
    return name;
}

void Person::setId(int id) {
    this->id = id;
}

void Person::setName(string& name) {
    this->name = name;
}

void Person::display()  {
    cout << "ID: " << id << std::endl;
    cout << "Name: " << name << std::endl;
}
