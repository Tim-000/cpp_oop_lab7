#include "bear.hpp"
#include <gtest/gtest.h>
#include "knight.hpp"
#include "orc.hpp"
#include "point.hpp"

TEST(BearTest, ConstructorAndGetType) {
    Bear bear("Baloo", Point(10, 20));
    EXPECT_EQ(bear.getName(), "Baloo");
    EXPECT_EQ(bear.getType(), "Bear");
    EXPECT_EQ(bear.getPosition().getX(), 10);
    EXPECT_EQ(bear.getPosition().getY(), 20);
}

TEST(BearTest, MoveAndKillDistance) {
    Bear bear("Baloo", Point(0, 0));
    EXPECT_EQ(bear.getMoveDistance(), 5);  
    EXPECT_EQ(bear.getKillDistance(), 10); 
}

TEST(BearTest, KillsLogic) {
    Bear bear("Baloo", Point(0, 0));
    Knight knight("Arthur", Point(1, 1));
    Orc orc("Gorg", Point(1, 1));

    EXPECT_TRUE(bear.kills(knight));
    EXPECT_FALSE(bear.kills(orc));
    EXPECT_FALSE(bear.kills(bear));
}

TEST(BearTest, AliveKill) {
    Bear bear("Baloo", Point(0, 0));
    EXPECT_TRUE(bear.isAlive());
    bear.kill();
    EXPECT_FALSE(bear.isAlive());
}

TEST(BearTest, MoveWithinBounds) {
    Bear bear("Baloo", Point(50, 50));
    bear.move(10, 10, 100, 100);
    EXPECT_EQ(bear.getPosition().getX(), 60);
    EXPECT_EQ(bear.getPosition().getY(), 60);

    bear.move(1000, 1000, 100, 100);
    EXPECT_EQ(bear.getPosition().getX(), 100);
    EXPECT_EQ(bear.getPosition().getY(), 100);

    bear.move(-200, -200, 100, 100);
    EXPECT_EQ(bear.getPosition().getX(), 0);
    EXPECT_EQ(bear.getPosition().getY(), 0);
}
