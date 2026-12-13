#pragma once
#include <string>
using namespace std;
class Person {
protected:
    int id;
    string name;

public:
    Person();
    Person(int id,  string& name);
    virtual ~Person();

    int getId() ;
    string getName();
    void setId(int id);
    void setName(string& name);

    virtual void display() ;
};
