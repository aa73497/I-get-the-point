#include <iostream>

#include "src/point.hpp"
using namespace std;

int main() {
Point p1 (3.2, 9.8);
    Point p2 (5.5, -1.2);

    cout << "Distance: " << (p1 - p2) << endl;
    cout << "Equal points: " << (p1 == p2) << endl;
    cout << "Not equal points: " << (p1 != p2) << endl;
    cout << "Midpoint: " << (p1/p2) << endl;
    cout << p1 * 2 << endl;
    cout << p1 * 2.0 << endl;
    cout << p1 * -3 << endl;
}
