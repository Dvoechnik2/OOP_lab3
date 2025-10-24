#include <iostream>
#include "figure_array.h"
#include "pentagon.h"
#include "hexagon.h"
#include "octagon.h"

void print_menu() {
    std::cout << "\n--- Menu ---\n";
    std::cout << "1. Add figure\n";
    std::cout << "2. Display all figures\n";
    std::cout << "3. Display centers and areas\n";
    std::cout << "4. Calculate total area\n";
    std::cout << "5. Remove figure\n";
    std::cout << "0. Exit\n";
    std::cout << "Enter command: ";
}

void add_figure(FigureArray& figures) {
    int type;
    std::cout << "Choose figure type (1-Pentagon, 2-Hexagon, 3-Octagon): ";
    std::cin >> type;

    Figure* new_figure = nullptr;
    try {
        if (type == 1) {
            new_figure = new Pentagon();
            std::cout << "Enter 5 vertices (x1 y1 x2 y2 x3 y3 x4 y4 x5 y5): ";
        } else if (type == 2) {
            new_figure = new Hexagon();
            std::cout << "Enter 6 vertices (x1 y1 ... x6 y6): ";
        } else if (type == 3) {
            new_figure = new Octagon();
            std::cout << "Enter 8 vertices (x1 y1 ... x8 y8): ";
        } else {
            std::cout << "Error: invalid figure type.\n";
            return;
        }

        std::cin >> *new_figure;
        if(std::cin.fail()) {
            std::cin.clear();
            throw std::runtime_error("Invalid vertex input.");
        }
        figures.add(new_figure);
        std::cout << "Figure added.\n";

    } catch (const std::bad_alloc& e) {
        std::cerr << "Memory allocation error: " << e.what() << std::endl;
        delete new_figure;
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
        delete new_figure;
    }
}

void display_all(const FigureArray& figures) {
    if (figures.size() == 0) {
        std::cout << "No figures.\n";
        return;
    }
    for (size_t i = 0; i < figures.size(); ++i) {
        std::cout << "Figure " << i + 1 << ": " << *figures[i] << std::endl;
    }
}

void display_details(const FigureArray& figures) {
    if (figures.size() == 0) {
        std::cout << "No figures.\n";
        return;
    }
    for (size_t i = 0; i < figures.size(); ++i) {
        std::cout << "--- Figure " << i + 1 << " ---\n";
        std::cout << "  Geometric center: " << figures[i]->geometricCenter() << std::endl;
        std::cout << "  Area: " << static_cast<double>(*figures[i]) << std::endl;
    }
}

void calculate_total_area(const FigureArray& figures) {
    double total_area = 0.0;
    for (size_t i = 0; i < figures.size(); ++i) {
        total_area += static_cast<double>(*figures[i]);
    }
    std::cout << "Total area: " << total_area << std::endl;
}

void delete_figure(FigureArray& figures) {
    if (figures.size() == 0) {
        std::cout << "Figure array is empty.\n";
        return;
    }
    size_t index;
    std::cout << "Enter index to remove (1 to " << figures.size() << "): ";
    std::cin >> index;

    if (std::cin.fail() || index < 1 || index > figures.size()) {
        std::cout << "Invalid index.\n";
        std::cin.clear();
        return;
    }

    figures.remove(index - 1);
    std::cout << "Figure " << index << " removed.\n";
}

int main() {
    FigureArray figures;
    int choice;

    do {
        print_menu();
        std::cin >> choice;

        if(std::cin.fail()) {
            std::cout << "Invalid input.\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            choice = -1;
            continue;
        }

        switch (choice) {
            case 1: add_figure(figures); break;
            case 2: display_all(figures); break;
            case 3: display_details(figures); break;
            case 4: calculate_total_area(figures); break;
            case 5: delete_figure(figures); break;
            case 0: std::cout << "Exiting...\n"; break;
            default: std::cout << "Invalid command.\n";
        }
    } while (choice != 0);

    return 0;
}
//
// Created by dvoechnik on 23.10.2025.
//
