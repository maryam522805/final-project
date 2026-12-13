#pragma once
#include "Person.h"
#include <string>
using namespace std;
class Employee : public Person {
private:
    double basicSalary;
    double allowance;
    int absentDays;

public:
    Employee();
    Employee(int id, string& name,
        double basicSalary, double allowance, int absentDays);
    ~Employee() override;

    double getBasicSalary() ;
    double getAllowance() ;
    int getAbsentDays() ;
    void setBasicSalary(double basicSalary);
    void setAllowance(double allowance);
    void setAbsentDays(int absentDays);

    double calculateGross() ;
    double calculateTax() ;
    double calculateInsurance() ;
    double calculateAbsentDeduction() ;
    double calculateTotalDeductions() ;
    double calculateNetSalary() ;

    void display()  override;
    void printPayslip() ;
};

