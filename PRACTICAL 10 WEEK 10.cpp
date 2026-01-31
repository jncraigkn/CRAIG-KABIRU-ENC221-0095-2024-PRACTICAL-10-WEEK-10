#include <iostream>
#include <vector>
#include <memory>
#include "Employee.h"
#include "SalaryEmployee.h"
#include "HourlyEmployee.h"

using namespace std;

int main()
{
    cout << "=== Employee Payment System ===" << endl
         << endl;

    // Using raw pointers to demonstrate polymorphism
    vector<Employee *> employees;

    employees.push_back(new SalaryEmployee("Kevin", 'M', "Otieno", 50000.00));
    employees.push_back(new SalaryEmployee("Faith", 'N', "Wanjiku", 62000.00));
    employees.push_back(new HourlyEmployee("Brian", 'K', "Mutua", 800.00, 160));
    employees.push_back(new HourlyEmployee("Aisha", 'S', "Abdullahi", 950.00, 175));

    double totalPayroll = 0.0;

    for (Employee *emp : employees)
    {
        cout << "----------------------------------------" << endl;
        emp->displayInfo();
        totalPayroll += emp->calculatePay();
        cout << endl;
    }

    cout << "----------------------------------------" << endl;
    cout << "Total Monthly Payroll: KES " << totalPayroll << endl;
    cout << "========================================" << endl;

    // Free allocated memory
    for (Employee *emp : employees)
    {
        delete emp;
    }

    // Using smart pointers for automatic memory management
    cout << "\n=== Employee Payment System (Smart Pointers) ===" << endl;

    vector<unique_ptr<Employee>> smartEmployees;

    smartEmployees.push_back(make_unique<SalaryEmployee>("Daniel", 'O', "Mwangi", 58000.00));
    smartEmployees.push_back(make_unique<HourlyEmployee>("Lilian", 'A', "Chebet", 900.00, 150));

    for (const auto &emp : smartEmployees)
    {
        cout << "----------------------------------------" << endl;
        emp->displayInfo();
        cout << endl;
    }

    return 0;
}
