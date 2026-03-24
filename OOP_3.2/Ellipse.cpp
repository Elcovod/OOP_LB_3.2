#include "Ellipse.h"
#include <cmath>
#include <sstream>

using namespace std;

const double PI = acos(-1.0);

bool Ellipse::isPositive(double v) {
    return v > 0.0 && std::isfinite(v);
}

Ellipse::Ellipse() : Point(), a(1.0), b(1.0) {}

Ellipse::Ellipse(double x, double y, double a, double b) : Point(x, y) {
    if (!isPositive(a) || !isPositive(b)) {
        cerr << "Помилка: півосі еліпса мають бути додатними числами.\n";
        exit(1);
    }
    this->a = a;
    this->b = b;
}

Ellipse::Ellipse(const Ellipse& other) : Point(other), a(other.a), b(other.b) {}

Ellipse::~Ellipse() {}

double Ellipse::getA() const { return a; }
double Ellipse::getB() const { return b; }

void Ellipse::setA(double a) {
    if (!isPositive(a)) {
        cerr << "Помилка: велика піввісь еліпса має бути додатним числом.\n";
        exit(1);
    }
    this->a = a;
}

void Ellipse::setB(double b) {
    if (!isPositive(b)) {
        cerr << "Помилка: мала піввісь еліпса має бути додатним числом.\n";
        exit(1);
    }
    this->b = b;
}

double Ellipse::area() const {
    return PI * a * b;
}

void Ellipse::display() const {
    cout << static_cast<string>(*this) << endl;
}

Ellipse::operator std::string() const {
    ostringstream oss;
    oss << "Еліпс(центр=(" << x << ", " << y << "), a=" << a << ", b=" << b
        << ", площа=" << area() << ")";
    return oss.str();
}

ostream& operator<<(ostream& os, const Ellipse& e) {
    os << static_cast<string>(e);
    return os;
}

istream& operator>>(istream& is, Ellipse& e) {
    double x, y, a, b;
    cout << "  Введіть X центру: "; is >> x;
    cout << "  Введіть Y центру: "; is >> y;
    cout << "  Введіть велику піввісь (a): "; is >> a;
    cout << "  Введіть малу піввісь (b): "; is >> b;
    e.setX(x); e.setY(y);
    e.setA(a); e.setB(b);
    return is;
}