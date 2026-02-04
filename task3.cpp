#include <iostream>
#include <string>

using namespace std;

class WaterBottle {
private:
    string company;
    string color;
    double capacityL; 
    int capacityML;     

public:
    // Setters 
    void setCompany(string c) {
        company = c;
    }
    void setColor(string clr) {
        color = clr;
    }
    void setCapacityL(double l) {
        capacityL = l;
    }
    void setCapacityML(int ml) {
        capacityML = ml;
    }

    // Getters 
    string getCompany() {
        return company;
    }
    string getColor() {
        return color;
    }
    double getCapacityL() {
        return capacityL;
    }
    int getCapacityML() {
        return capacityML;
    }

    void updateCapacity() {
        int drank;
        cout << "How much water did you drink (in ml)? ";
        cin >> drank;

        capacityML = capacityML - drank;
        capacityL = capacityML / 1000.0; 

        cout << "Capacity updated successfully!" << endl;
    }
};

int main() {
    WaterBottle b;
    b.setCompany("Nestle");
    b.setColor("Transparent");
    b.setCapacityML(1000); // 1000ml
    b.setCapacityL(1.0);   // 1.0L

    // initial values
    cout << "Bottle by: " << b.getCompany() << endl;
    cout << "Color: " << b.getColor() << endl;
    cout << "Initial Capacity: " << b.getCapacityML() << "ml" << endl;

    // Updating capacity after drinking
    b.updateCapacity();


    cout << "\nRemaining Water: " << b.getCapacityML() << "ml" << endl;
    cout << "Remaining Water: " << b.getCapacityL() << "L" << endl;

    return 0;
}