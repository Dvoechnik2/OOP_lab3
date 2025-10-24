#pragma once
#include "figure.h"

class Octagon : public Figure {
private:
    Point p1_, p2_, p3_, p4_, p5_, p6_, p7_, p8_;

public:
    Octagon() = default;
    Octagon(Point p1, Point p2, Point p3, Point p4, Point p5, Point p6, Point p7, Point p8);

    Point geometricCenter() const override;
    void printVertices(std::ostream& os) const override;
    void readData(std::istream& is) override;
    double area() const override;
    bool equals(const Figure& other) const override;
};
//
// Created by dvoechnik on 23.10.2025.
//
