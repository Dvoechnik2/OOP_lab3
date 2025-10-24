#pragma once
#include "figure.h"
#include <cstddef>

class FigureArray {
private:
    Figure** arr;
    size_t count;
    size_t capacity;
    void resize();

public:
    FigureArray();
    ~FigureArray();
    FigureArray(const FigureArray&) = delete;
    FigureArray& operator=(const FigureArray&) = delete;
    void add(Figure* fig);
    void remove(size_t index);
    size_t size() const;
    Figure* operator[](size_t index) const;
};
//
// Created by dvoechnik on 23.10.2025.
//
