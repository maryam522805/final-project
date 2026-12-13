#include "Payroll.h"
#include <iostream>
using namespace std;
Payroll::Payroll() : count(0) {
}

bool Payroll::addEmployee( Employee& e) {
    if (count >= MAX_EMPLOYEES) {
        cout << "Payroll is full!" << endl;
        return false;
    }
    for (int i = 0; i < count; i++) {
        if (employees[i].getId() == e.getId()) {
            cout << "This ID already exists!" << endl;
            return false;
        }
    }
    employees[count] = e;
    count++;
    return true;
}

bool Payroll::removeEmployee(int id) {
    for (int i = 0; i < count; i++) {
        if (employees[i].getId() == id) {
            for (int j = i; j < count - 1; j++) {
                employees[j] = employees[j + 1];
            }
            count--;
            return true;
        }
    }
    return false;
}

void Payroll::printPayslip(int id)  {
    for (int i = 0; i < count; i++) {
        if (employees[i].getId() == id) {
            employees[i].printPayslip();
            return;
        }
    }
    cout << "Employee not found!" << endl;
}

void Payroll::printAllPayslips()  {
    if (count == 0) {
        cout << "No employees yet." << endl;
        return;
    }
    for (int i = 0; i < count; i++) {
        employees[i].printPayslip();
    }
}

void Payroll::printTotal()  {
    double total = 0;
    for (int i = 0; i < count; i++) {
        total += employees[i].calculateNetSalary();
    }
    cout << "\nNumber of employees: " << count << endl;
    cout << "Total net salaries : " << total << endl;
}

int Payroll::getCount()  {
    return count;
}
