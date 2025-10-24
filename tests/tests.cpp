#include "pentagon.h"
#include "hexagon.h"
#include "octagon.h"
#include "gtest/gtest.h"
#include <cmath>

TEST(PentagonTest, Area) {
Pentagon p(Point{0,0}, Point{1,0}, Point{1.5,0.866}, Point{0.5,0.866}, Point{-0.5,0.866});
EXPECT_NEAR(p.area(), 1.299, 0.01);
}

TEST(PentagonTest, GeometricCenter) {
Pentagon p(Point{0,0}, Point{1,0}, Point{1.5,0.866}, Point{0.5,0.866}, Point{-0.5,0.866});
Point center = p.geometricCenter();
EXPECT_NEAR(center.x, 0.5, 1e-9);
EXPECT_NEAR(center.y, 0.5196, 0.01);
}

TEST(PentagonTest, Equality) {
Pentagon p1(Point{0,0}, Point{1,0}, Point{1,1}, Point{0,1}, Point{-0.5,0.5});
Pentagon p2(Point{0,0}, Point{1,0}, Point{1,1}, Point{0,1}, Point{-0.5,0.5});
EXPECT_TRUE(p1 == p2);
}

TEST(PentagonTest, DoubleConversion) {
Pentagon p(Point{0,0}, Point{1,0}, Point{1,1}, Point{0,1}, Point{-0.5,0.5});
EXPECT_GT(static_cast<double>(p), 0);
}

TEST(HexagonTest, Area) {
Hexagon h(Point{0,0}, Point{1,0}, Point{1.5,0.866}, Point{1,1.732},
          Point{0,1.732}, Point{-0.5,0.866});
EXPECT_NEAR(h.area(), 2.598, 0.01);
}

TEST(HexagonTest, GeometricCenter) {
Hexagon h(Point{0,0}, Point{1,0}, Point{1.5,0.866}, Point{1,1.732},
          Point{0,1.732}, Point{-0.5,0.866});
Point center = h.geometricCenter();
EXPECT_NEAR(center.x, 0.5, 1e-9);
EXPECT_NEAR(center.y, 0.866, 1e-9);
}

TEST(HexagonTest, Equality) {
Hexagon h1(Point{0,0}, Point{1,0}, Point{1,1}, Point{0,1}, Point{-1,1}, Point{-1,0});
Hexagon h2(Point{0,0}, Point{1,0}, Point{1,1}, Point{0,1}, Point{-1,1}, Point{-1,0});
EXPECT_TRUE(h1 == h2);
}

TEST(HexagonTest, DoubleConversion) {
Hexagon h(Point{0,0}, Point{1,0}, Point{1,1}, Point{0,1}, Point{-1,1}, Point{-1,0});
EXPECT_GT(static_cast<double>(h), 0);
}

TEST(OctagonTest, Area) {
Octagon o(Point{1,0}, Point{0.707,0.707}, Point{0,1}, Point{-0.707,0.707},
          Point{-1,0}, Point{-0.707,-0.707}, Point{0,-1}, Point{0.707,-0.707});
EXPECT_NEAR(o.area(), 2.828, 0.01);
}

TEST(OctagonTest, GeometricCenter) {
Octagon o(Point{1,0}, Point{0.707,0.707}, Point{0,1}, Point{-0.707,0.707},
          Point{-1,0}, Point{-0.707,-0.707}, Point{0,-1}, Point{0.707,-0.707});
Point center = o.geometricCenter();
EXPECT_NEAR(center.x, 0.0, 1e-9);
EXPECT_NEAR(center.y, 0.0, 1e-9);
}

TEST(OctagonTest, Equality) {
Octagon o1(Point{0,0}, Point{1,0}, Point{1,1}, Point{0,1},
           Point{-1,1}, Point{-1,0}, Point{-1,-1}, Point{0,-1});
Octagon o2(Point{0,0}, Point{1,0}, Point{1,1}, Point{0,1},
           Point{-1,1}, Point{-1,0}, Point{-1,-1}, Point{0,-1});
EXPECT_TRUE(o1 == o2);
}

TEST(OctagonTest, DoubleConversion) {
Octagon o(Point{0,0}, Point{1,0}, Point{1,1}, Point{0,1},
          Point{-1,1}, Point{-1,0}, Point{-1,-1}, Point{0,-1});
EXPECT_GT(static_cast<double>(o), 0);
}
//
// Created by dvoechnik on 23.10.2025.
//
