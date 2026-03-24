#include "Circle.h"
#include <cmath>
#include <sstream>
#include <string>
#include <iomanip>

using namespace std;

const double PI_C = acos(-1.0);

Circle::Circle() : Ellipse(0.0, 0.0, 1.0, 1.0) {}

Circle::Circle(double x, double y, double r) : Ellipse(x, y, r, r) {}

Circle::Circle(const Circle& other) : Ellipse(other) {}

Circle::~Circle() {}

double Circle::getR() const { return a; }

void Circle::setR(double r) {
    if (!isPositive(r)) {
        cerr << "Помилка: радіус кола має бути додатним числом.\n";
        exit(1);
    }
    a = r;
    b = r;
}

double Circle::area() const {
    return PI_C * a * a;
}

void Circle::display() const {
    cout << static_cast<string>(*this) << endl;
}

Circle::operator std::string() const {
    ostringstream oss;
    oss << "Коло(центр=(" << x << ", " << y << "), r=" << a
        << ", площа=" << area() << ")";
    return oss.str();
}

ostream& operator<<(ostream& os, const Circle& c) {
    os << static_cast<string>(c);
    return os;
}

istream& operator>>(istream& is, Circle& c) {
    double x, y, r;
    cout << "  Введіть X центру: "; is >> x;
    cout << "  Введіть Y центру: "; is >> y;
    cout << "  Введіть радіус (r): "; is >> r;
    c.setX(x); c.setY(y);
    c.setR(r);
    return is;
}