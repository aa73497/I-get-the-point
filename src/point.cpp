#include "point.hpp"

#include <iostream>
using namespace std;
#include <cmath>

Point::Point(double x_cord, double y_cord) {
    x = x_cord;
    y = y_cord;
}


double Point::operator-(const Point& other) const {
    return sqrt(pow(x - other.x,2) + pow(y - other.y,2));
}

bool Point::operator==(const Point& other) const {
    return (x == other.x && y == other.y);
}
bool Point::operator!=(const Point& other) const {
    return (x != other.x || y != other.y);
}

Point Point::operator/(const Point & other) const {
    return Point((x+other.x)/other.y , (y+other.y)/other.x );
}

Point Point::operator*(double constant) const {
    return Point(x*constant, y*constant);
}

ostream& operator<<(ostream & out, const Point & p) {
     out << "(" <<p.x << ", " << p.y << ")";
    return out;
}
