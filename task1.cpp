#include <iostream>
#include <string>
using namespace std;


class BoardMarker {
private:
    string company;
    string color;
    bool refillable;
    bool inkStatusEmpty;

public:
    // CONSTRUCTOR
    BoardMarker(string c, string clr, bool r, bool s) {
        company = c;
        color = clr;
        refillable = r;
        inkStatusEmpty = s;
    }

    // GETTERS 
    string getCompany() {
        return company;
    }

    string getColor() {
        return color;
    }

    bool getRefillable() {
        return refillable;
    }

    bool getInkStatusEmpty() {
        return inkStatusEmpty;
    }

    // SETTERS
    void setCompany(string c) {
        company = c;
    }

    void setColor(string clr) {
        color = clr;
    }

    void setRefillable(bool r) {
        refillable = r;
    }

    void setInkStatusEmpty(bool s) {
        inkStatusEmpty = s;
    }
    
    // METHODS
    void write() {
        if (inkStatusEmpty) {
            cout << "[" << company << " " << color << "] Writing failed: Out of ink!" << endl;
        } else {
            cout << "[" << company << " " << color << "] Writing on the board..." << endl;
        }
    }

    void refill() {
        if (refillable) {
            inkStatusEmpty = false;
            cout << "[" << company << " " << color << "] Refill successful. Marker is ready." << endl;
        } else {
            cout << "[" << company << " " << color << "] Error: This marker is disposable and cannot be refilled." << endl;
        }
    }
};

int main() {
    BoardMarker m1("Dollar", "Black", true, true);
    cout << "--- Testing Marker 1 ---" << endl;
    m1.write();  
    m1.refill(); 
    m1.write();   
    cout << endl;

    BoardMarker m2("Expo", "Red", false, true);
    cout << "--- Testing Marker 2 ---" << endl;
    m2.write();  
    m2.refill();  
    cout << endl;

    //refillable marker
    BoardMarker m3("Snowman", "Blue", true, false);
    cout << "--- Testing Marker 3 ---" << endl;
    m3.write();  
    m3.setInkStatusEmpty(true); 
    m3.write();  
    cout << endl;

    return 0;
}