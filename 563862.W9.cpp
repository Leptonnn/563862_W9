#include <iostream>
#include <cmath>
using namespace std;

const double PI = 3.1416;

// Function to calculate distance between two points
double distance(double x1, double y1, double x2, double y2) {
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
}

// Function to calculate radius using distance function
double radius(double x1, double y1, double x2, double y2) {
    return distance(x1, y1, x2, y2);
}

// Function to calculate circumference
double circumference(double r) {
    return 2 * PI * r;
}

// Function to calculate area
double area(double r) {
    return PI * r * r;
}

int main() {
    double x1, y1, x2, y2;

    cout << "Enter the center of the circle (x1 y1): ";
    cin >> x1 >> y1;

    cout << "Enter a point on the circle (x2 y2): ";
    cin >> x2 >> y2;

    double r = radius(x1, y1, x2, y2);
    double d = 2 * r;
    double c = circumference(r);
    double a = area(r);

    cout << "\n=== Circle Properties ===\n";
    cout << "Radius: " << r << endl;
    cout << "Diameter: " << d << endl;
    cout << "Circumference: " << c << endl;
    cout << "Area: " << a << endl;

    return 0;
}
