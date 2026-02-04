#include <iostream>
#include "Employee.h"
using namespace std;

int main() {
    // Creating 3 instances of Employee
    Employee emp1, emp2, emp3;

    cout << "Setting up Employee 1:" << endl;
    emp1.get_data();

    cout << "\nSetting up Employee 2:" << endl;
    emp2.get_data();

    cout << "\nSetting up Employee 3:" << endl;
    emp3.get_data();

    // Testing and displaying results
    cout << "\n--- Initial Status (2% Tax) ---" << endl;
    emp1.displayStatement();
    emp2.displayStatement();
    emp3.displayStatement();

    // Applying a tax hike to Employee 3 as a surprise
    cout << "\nIncreasing tax for Employee 3 to 5%..." << endl;
    emp3.update_tax_percentage(5.0);

    cout << "\n--- Final Status after Tax Updates ---" << endl;
    emp3.displayStatement();

    return 0;
}