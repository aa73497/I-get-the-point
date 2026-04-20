#include <string>
using namespace std;
class Point {
    private:
    double x;
    double y;
    public:

    Point(double x_cord, double y_cord);

    double operator-(const Point& other) const;
bool operator==(const Point& other) const;
    bool operator!=(const Point& other) const;
    Point operator/(const Point& other) const;
    friend ostream& operator<<(ostream & out, const Point & p);
    Point operator*(double constant) const;
}
;