#include <iostream>
#include <string>
#include "Payroll.h"

int main() {
    Payroll payroll;
    int choice;

    do {
        std::cout << "\n===== Payroll System =====\n";
        std::cout << "1. Add employee\n";
        std::cout << "2. Print payslip by ID\n";
        std::cout << "3. Print all payslips\n";
        std::cout << "4. Total salaries\n";
        std::cout << "5. Remove employee\n";
        std::cout << "0. Exit\n";
        std::cout << "Choice: ";
        std::cin >> choice;

        if (choice == 1) {
            int id, absent;
            std::string name;
            double basic, allowance;

            std::cout << "ID: ";
            std::cin >> id;
            std::cout << "Name: ";
            std::cin.ignore();
            std::getline(std::cin, name);
            std::cout << "Basic salary: ";
            std::cin >> basic;
            std::cout << "Allowance: ";
            std::cin >> allowance;
            std::cout << "Absent days: ";
            std::cin >> absent;

            Employee e(id, name, basic, allowance, absent);
            if (payroll.addEmployee(e))
                std::cout << "Employee added." << std::endl;
        }
        else if (choice == 2) {
            int id;
            std::cout << "ID: ";
            std::cin >> id;
            payroll.printPayslip(id);
        }
        else if (choice == 3) {
            payroll.printAllPayslips();
        }
        else if (choice == 4) {
            payroll.printTotal();
        }
        else if (choice == 5) {
            int id;
            std::cout << "ID: ";
            std::cin >> id;
            if (payroll.removeEmployee(id))
                std::cout << "Removed." << std::endl;
            else
                std::cout << "Not found." << std::endl;
        }
    } while (choice != 0);

    return 0;
}