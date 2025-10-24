#include "pentagon.h"
#include <cmath>

Pentagon::Pentagon(Point p1, Point p2, Point p3, Point p4, Point p5)
        : p1_(p1), p2_(p2), p3_(p3), p4_(p4), p5_(p5) {}

Point Pentagon::geometricCenter() const {
    return {
            (p1_.x + p2_.x + p3_.x + p4_.x + p5_.x) / 5.0,
            (p1_.y + p2_.y + p3_.y + p4_.y + p5_.y) / 5.0
    };
}

double Pentagon::area() const {
    double area1 = triangleArea(p1_, p2_, p3_);
    double area2 = triangleArea(p1_, p3_, p4_);
    double area3 = triangleArea(p1_, p4_, p5_);
    return area1 + area2 + area3;
}

void Pentagon::printVertices(std::ostream& os) const {
    os << "Pentagon: " << p1_ << " " << p2_ << " " << p3_ << " " << p4_ << " " << p5_;
}

void Pentagon::readData(std::istream& is) {
    is >> p1_ >> p2_ >> p3_ >> p4_ >> p5_;
}

bool Pentagon::equals(const Figure& other) const {
    const Pentagon* other_pent = dynamic_cast<const Pentagon*>(&other);
    if (!other_pent) return false;
    Point center1 = this->geometricCenter();
    Point center2 = other_pent->geometricCenter();
    const double eps = 1e-9;
    return std::abs(center1.x - center2.x) < eps && std::abs(center1.y - center2.y) < eps;
}
//
// Created by dvoechnik on 23.10.2025.
//
