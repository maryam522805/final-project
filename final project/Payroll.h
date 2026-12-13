#pragma once
#include "Employee.h"
using namespace std;
class Payroll {
private:
    static const int MAX_EMPLOYEES = 50;
    Employee employees[MAX_EMPLOYEES];
    int count;

public:
    Payroll();

    bool addEmployee( Employee& e);
    bool removeEmployee(int id);
    void printPayslip(int id) ;
    void printAllPayslips() ;
    void printTotal() ;
    int getCount() ;
};

