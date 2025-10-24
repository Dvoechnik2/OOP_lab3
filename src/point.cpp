#include "point.h"
#include <cmath>

std::istream& operator>>(std::istream& is, Point& p) {
    is >> p.x >> p.y;
    return is;
}

std::ostream& operator<<(std::ostream& os, const Point& p) {
    os << "(" << p.x << ", " << p.y << ")";
    return os;
}

bool operator==(const Point& lhs, const Point& rhs) {
    const double EPS = 1e-9;
    return std::abs(lhs.x - rhs.x) < EPS && std::abs(lhs.y - rhs.y) < EPS;
}

double triangleArea(const Point& a, const Point& b, const Point& c) {
    return 0.5 * std::abs(a.x * (b.y - c.y) + b.x * (c.y - a.y) + c.x * (a.y - b.y));
}
//
// Created by dvoechnik on 23.10.2025.
//
