#pragma once
#include "Point.h"

class Ellipse : public Point {
protected:
    double a; // велика піввісь
    double b; // мала піввісь

    static bool isPositive(double v);

public:
    Ellipse();
    Ellipse(double x, double y, double a, double b);
    Ellipse(const Ellipse& other);
    virtual ~Ellipse();

    double getA() const;
    double getB() const;
    void setA(double a);
    void setB(double b);

    double area() const;

    void display() const;
    operator std::string() const;

    friend std::ostream& operator<<(std::ostream& os, const Ellipse& e);
    friend std::istream& operator>>(std::istream& is, Ellipse& e);
};