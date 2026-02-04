#include <iostream>
#include <string>

using namespace std;

class Employee {
private:
    string name;
    double monthlySalary;
    double taxPercentage; 

public:
    void get_data() {
        cout << "Enter employee name: ";
        cin.ignore(); // clear the buffer
        getline(cin, name);
        cout << "Enter monthly salary: ";
        cin >> monthlySalary;
        
        // Initial tax percentage
        taxPercentage = 2.0; 
        cout << "Initial tax rate set to 2% (Welcome to the club!)\n";
    }

    // Function to calculate salary after tax
    double Salary_after_tax() {
        double taxAmount = (monthlySalary * taxPercentage) / 100.0;
        return monthlySalary - taxAmount;
    }

    // Function to "surprise" the employee with a tax hike
    void update_tax_percentage(double newRate) {
        taxPercentage = newRate;
        cout << "\n--- SURPRISE! ---\n";
        cout << "Tax percentage increased to " << taxPercentage << "%!" << endl;
    }

    void displayStatement() {
        cout << "\n--- Employee Pay Slip ---" << endl;
        cout << "Name: " << name << endl;
        cout << "Gross Salary: " << monthlySalary << endl;
        cout << "Current Tax Rate: " << taxPercentage << "%" << endl;
        cout << "Take-home Salary: " << Salary_after_tax() << endl;
        cout << "-------------------------" << endl;
    }
};

int main() {
    Employee emp;
    emp.get_data();
    cout << "\nShowing initial salary after the first slash:";
    emp.displayStatement();

    // inc the tax
    double hike;
    cout << "\nEnter the new, even more depressing tax percentage (e.g., 3): ";
    cin >> hike;
    
    emp.update_tax_percentage(hike);

    // reality check!
    cout << "\nFinal result of your hard work:";
    emp.displayStatement();

    return 0;
}