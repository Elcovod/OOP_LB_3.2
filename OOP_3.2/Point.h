#pragma once
#include <string>
#include <sstream>
#include <iostream>

class Point {
protected:
    double x;
    double y;

    static bool isFinite(double v);

public:
    Point();
    Point(double x, double y);
    Point(const Point& other);
    virtual ~Point();

    double getX() const;
    double getY() const;
    void setX(double x);
    void setY(double y);

    void display() const;
    operator std::string() const;

    friend std::ostream& operator<<(std::ostream& os, const Point& p);
    friend std::istream& operator>>(std::istream& is, Point& p);
};