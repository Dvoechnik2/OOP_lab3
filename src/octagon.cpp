#include "octagon.h"
#include <cmath>

Octagon::Octagon(Point p1, Point p2, Point p3, Point p4, Point p5, Point p6, Point p7, Point p8)
        : p1_(p1), p2_(p2), p3_(p3), p4_(p4), p5_(p5), p6_(p6), p7_(p7), p8_(p8) {}

Point Octagon::geometricCenter() const {
    return {
            (p1_.x + p2_.x + p3_.x + p4_.x + p5_.x + p6_.x + p7_.x + p8_.x) / 8.0,
            (p1_.y + p2_.y + p3_.y + p4_.y + p5_.y + p6_.y + p7_.y + p8_.y) / 8.0
    };
}

double Octagon::area() const {
    double totalArea = 0.0;
    totalArea += triangleArea(p1_, p2_, p3_);
    totalArea += triangleArea(p1_, p3_, p4_);
    totalArea += triangleArea(p1_, p4_, p5_);
    totalArea += triangleArea(p1_, p5_, p6_);
    totalArea += triangleArea(p1_, p6_, p7_);
    totalArea += triangleArea(p1_, p7_, p8_);
    return totalArea;
}

void Octagon::printVertices(std::ostream& os) const {
    os << "Octagon: " << p1_ << " " << p2_ << " " << p3_ << " " << p4_ << " "
       << p5_ << " " << p6_ << " " << p7_ << " " << p8_;
}

void Octagon::readData(std::istream& is) {
    is >> p1_ >> p2_ >> p3_ >> p4_ >> p5_ >> p6_ >> p7_ >> p8_;
}

bool Octagon::equals(const Figure& other) const {
    const Octagon* other_oct = dynamic_cast<const Octagon*>(&other);
    if (!other_oct) return false;
    Point center1 = this->geometricCenter();
    Point center2 = other_oct->geometricCenter();
    const double eps = 1e-9;
    return std::abs(center1.x - center2.x) < eps && std::abs(center1.y - center2.y) < eps;
}
//
// Created by dvoechnik on 23.10.2025.
//
