#pragma once
#include "figure.h"

class Pentagon : public Figure {
private:
    Point p1_, p2_, p3_, p4_, p5_;

public:
    Pentagon() = default;
    Pentagon(Point p1, Point p2, Point p3, Point p4, Point p5);

    Point geometricCenter() const override;
    void printVertices(std::ostream& os) const override;
    void readData(std::istream& is) override;
    double area() const override;
    bool equals(const Figure& other) const override;
};
//
// Created by dvoechnik on 23.10.2025.
//
