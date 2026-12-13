#include "Employee.h"
#include <iostream>
using namespace std;
Employee::Employee()
    : Person(), basicSalary(0), allowance(0), absentDays(0) {
}

Employee::Employee(int id, string& name,
    double basicSalary, double allowance, int absentDays)
    : Person(id, name), basicSalary(basicSalary),
    allowance(allowance), absentDays(absentDays) {
}

Employee::~Employee() {
}

double Employee::getBasicSalary()  { return basicSalary; }
double Employee::getAllowance()  { return allowance; }
int Employee::getAbsentDays()  { return absentDays; }

void Employee::setBasicSalary(double basicSalary) {
    this->basicSalary = basicSalary;
}

void Employee::setAllowance(double allowance) {
    this->allowance = allowance;
}

void Employee::setAbsentDays(int absentDays) {
    this->absentDays = absentDays;
}

double Employee::calculateGross()  {
    return basicSalary + allowance;
}

// ضريبة 10%
double Employee::calculateTax()  {
    return calculateGross() * 0.10;
}

// تأمينات 5%
double Employee::calculateInsurance()  {
    return calculateGross() * 0.05;
}

// خصم الغياب = (الأساسي / 30) * عدد أيام الغياب
double Employee::calculateAbsentDeduction()  {
    return (basicSalary / 30) * absentDays;
}

double Employee::calculateTotalDeductions()  {
    return calculateTax() + calculateInsurance() + calculateAbsentDeduction();
}

double Employee::calculateNetSalary()  {
    return calculateGross() - calculateTotalDeductions();
}

void Employee::display()  {
    Person::display();
    cout << "Basic Salary: " << basicSalary << endl;
    cout << "Allowance: " << allowance << endl;
    cout << "Absent Days: " << absentDays << endl;
}

void Employee::printPayslip()  {
    cout << "\n==============================\n";
    cout << "           PAYSLIP\n";
    cout << "==============================\n";
    display();
    cout << "------------------------------\n";
    cout << "Gross Salary    : " << calculateGross() << endl;
    cout << "Tax (10%)       : " << calculateTax() << endl;
    cout << "Insurance (5%)  : " << calculateInsurance() << endl;
    cout << "Absent Deduction: " << calculateAbsentDeduction() << endl;
    cout << "Total Deductions: " << calculateTotalDeductions() << endl;
    cout << "------------------------------\n";
    cout << "NET SALARY      : " << calculateNetSalary() << endl;
    cout << "==============================\n";
}
