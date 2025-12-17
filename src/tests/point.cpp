#include "point.hpp"
#include <gtest/gtest.h>

TEST(PointTest, ConstructorAndGetters) {
    Point point(3, 4);
    EXPECT_EQ(point.getX(), 3);
    EXPECT_EQ(point.getY(), 4);
}

TEST(PointTest, DistanceTo) {
    Point p1(0, 0);
    Point p2(3, 4);
    Point p3(-3, -4);

    EXPECT_DOUBLE_EQ(p1.distanceTo(p2), 5.0);
    EXPECT_DOUBLE_EQ(p1.distanceTo(p1), 0.0);
    EXPECT_DOUBLE_EQ(p2.distanceTo(p3), 10.0);
}
