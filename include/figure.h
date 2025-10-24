#pragma once
#include "point.h"
#include <iostream>

class Figure {
public:
    virtual ~Figure() = default;
    virtual Point geometricCenter() const = 0;
    virtual void printVertices(std::ostream& os) const = 0;
    virtual void readData(std::istream& is) = 0;
    virtual double area() const = 0;
    virtual bool equals(const Figure& other) const = 0;

    friend std::ostream& operator<<(std::ostream& os, const Figure& fig) {
        fig.printVertices(os);
        return os;
    }

    friend std::istream& operator>>(std::istream& is, Figure& fig) {
        fig.readData(is);
        return is;
    }

    explicit operator double() const {
        return area();
    }
};

inline bool operator==(const Figure& lhs, const Figure& rhs) {
    return lhs.equals(rhs);
}
//
// Created by dvoechnik on 23.10.2025.
//
