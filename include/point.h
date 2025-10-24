#pragma once
#include <iostream>

struct Point {
    double x = 0.0, y = 0.0;
};

std::istream& operator>>(std::istream& is, Point& p);
std::ostream& operator<<(std::ostream& os, const Point& p);
bool operator==(const Point& lhs, const Point& rhs);

double triangleArea(const Point& a, const Point& b, const Point& c);
//
// Created by dvoechnik on 23.10.2025.
//
