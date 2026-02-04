#include <iostream>
using namespace std;

class Circle {
private:
    double radius;
    double pi = 3.14159; 

public:
    // Setter
    void setRadius(double r) {
        radius = r;
    }
    // getter
    double getRadius() {
        return radius;
    }
    double getArea() {
        return pi * radius * radius;
    }

    double getDiameter() {
        return radius * 2;
    }

    double getCircumference() {
        return 2 * pi * radius;
    }
};
void displayResult(Circle c){
    cout << "Circle with radius: " << c.getRadius() << endl;
    cout << "Area: " << c.getArea() << endl;
    cout << "Diameter: " << c.getDiameter() << endl;
    cout << "Circumference: " << c.getCircumference() << endl;
}

int main() {
    double userRadius;
    Circle myCircle;
    cout << "Enter the radius of the circle: ";
    cin >> userRadius;
    myCircle.setRadius(userRadius);
    displayResult(myCircle);



    return 0;
}