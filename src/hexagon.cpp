#include "hexagon.h"
#include <cmath>

Hexagon::Hexagon(Point p1, Point p2, Point p3, Point p4, Point p5, Point p6)
        : p1_(p1), p2_(p2), p3_(p3), p4_(p4), p5_(p5), p6_(p6) {}

Point Hexagon::geometricCenter() const {
    return {
            (p1_.x + p2_.x + p3_.x + p4_.x + p5_.x + p6_.x) / 6.0,
            (p1_.y + p2_.y + p3_.y + p4_.y + p5_.y + p6_.y) / 6.0
    };
}

double Hexagon::area() const {
    double area1 = triangleArea(p1_, p2_, p3_);
    double area2 = triangleArea(p1_, p3_, p4_);
    double area3 = triangleArea(p1_, p4_, p5_);
    double area4 = triangleArea(p1_, p5_, p6_);
    return area1 + area2 + area3 + area4;
}

void Hexagon::printVertices(std::ostream& os) const {
    os << "Hexagon: " << p1_ << " " << p2_ << " " << p3_ << " "
       << p4_ << " " << p5_ << " " << p6_;
}

void Hexagon::readData(std::istream& is) {
    is >> p1_ >> p2_ >> p3_ >> p4_ >> p5_ >> p6_;
}

bool Hexagon::equals(const Figure& other) const {
    const Hexagon* other_hex = dynamic_cast<const Hexagon*>(&other);
    if (!other_hex) return false;
    Point center1 = this->geometricCenter();
    Point center2 = other_hex->geometricCenter();
    const double eps = 1e-9;
    return std::abs(center1.x - center2.x) < eps && std::abs(center1.y - center2.y) < eps;
}
//
// Created by dvoechnik on 23.10.2025.
//
