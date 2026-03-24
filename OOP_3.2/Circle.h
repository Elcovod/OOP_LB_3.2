#pragma once
#include "Ellipse.h"

class Circle : public Ellipse {
public:
    Circle();
    Circle(double x, double y, double r);
    Circle(const Circle& other);
    ~Circle() override;

    double getR() const;
    void setR(double r);

    double area() const;

    void display() const;
    operator std::string() const;

    friend std::ostream& operator<<(std::ostream& os, const Circle& c);
    friend std::istream& operator>>(std::istream& is, Circle& c);
};