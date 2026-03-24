#include "Point.h"
#include <cmath>
#include <limits>

using namespace std;

bool Point::isFinite(double v) {
    return std::isfinite(v);
}

Point::Point() : x(0.0), y(0.0) {}

Point::Point(double x, double y) {
    if (!isFinite(x) || !isFinite(y)) {
        cerr << "Помилка: координати точки мають бути скінченними числами.\n";
        exit(1);
    }
    this->x = x;
    this->y = y;
}

Point::Point(const Point& other) : x(other.x), y(other.y) {}

Point::~Point() {}

double Point::getX() const { return x; }
double Point::getY() const { return y; }

void Point::setX(double x) {
    if (!isFinite(x)) {
        cerr << "Помилка: координата X має бути скінченним числом.\n";
        exit(1);
    }
    this->x = x;
}

void Point::setY(double y) {
    if (!isFinite(y)) {
        cerr << "Помилка: координата Y має бути скінченним числом.\n";
        exit(1);
    }
    this->y = y;
}

void Point::display() const {
    cout << static_cast<string>(*this) << endl;
}

Point::operator std::string() const {
    ostringstream oss;
    oss << "Точка(" << x << ", " << y << ")";
    return oss.str();
}

ostream& operator<<(ostream& os, const Point& p) {
    os << static_cast<string>(p);
    return os;
}

istream& operator>>(istream& is, Point& p) {
    double x, y;
    cout << "  Введіть X: "; is >> x;
    cout << "  Введіть Y: "; is >> y;
    p.setX(x);
    p.setY(y);
    return is;
}