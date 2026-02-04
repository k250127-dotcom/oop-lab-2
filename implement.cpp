#include <iostream>
#include <string>
#include "Employee.h"

using namespace std;

// data collection function
void Employee::get_data() {
    cout << "Enter employee name: ";
    
    // 'ws' to consume any leading whitespace 
    getline(cin >> ws, name);

    cout << "Enter monthly salary: ";
    while (!(cin >> monthlySalary)) {
        cout << "Error! Please enter a numeric value for salary: ";
        cin.clear(); 
        cin.ignore(1000, '\n'); 
    }
    
    taxPercentage = 2.0; // Default tax
}


double Employee::Salary_after_tax() {
    double taxAmount = (monthlySalary * taxPercentage) / 100.0;
    return monthlySalary - taxAmount;
}

void Employee::update_tax_percentage(double newRate) {
    taxPercentage = newRate;
}

//DISPLAY FUNCTION
void Employee::displayStatement() {
    cout << "\n--- Employee Pay Slip ---" << endl;
    cout << "Name: " << name << endl;
    cout << "Gross Salary: " << monthlySalary << endl;
    cout << "Current Tax Rate: " << taxPercentage << "%" << endl;
    cout << "Take-home Salary: " << Salary_after_tax() << endl;
    cout << "-------------------------" << endl;
}