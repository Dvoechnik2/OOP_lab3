#include "figure_array.h"
#include <stdexcept>

FigureArray::FigureArray() : arr(nullptr), count(0), capacity(0) {}

FigureArray::~FigureArray() {
    for (size_t i = 0; i < count; ++i) {
        delete arr[i];
    }
    delete[] arr;
}

void FigureArray::resize() {
    capacity = (capacity == 0) ? 1 : capacity * 2;
    Figure** newArr = new Figure*[capacity];
    for (size_t i = 0; i < count; ++i) {
        newArr[i] = arr[i];
    }
    delete[] arr;
    arr = newArr;
}

void FigureArray::add(Figure* fig) {
    if (count == capacity) {
        resize();
    }
    arr[count++] = fig;
}

void FigureArray::remove(size_t index) {
    if (index >= count) {
        throw std::out_of_range("Index out of range");
    }
    delete arr[index];
    for (size_t i = index; i < count - 1; ++i) {
        arr[i] = arr[i + 1];
    }
    --count;
}

size_t FigureArray::size() const {
    return count;
}

Figure* FigureArray::operator[](size_t index) const {
    if (index >= count) {
        throw std::out_of_range("Index out of range");
    }
    return arr[index];
}
//
// Created by dvoechnik on 23.10.2025.
//
