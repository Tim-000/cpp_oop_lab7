#include "orc.hpp"
#include <gtest/gtest.h>
#include "bear.hpp"
#include "knight.hpp"
#include "point.hpp"

TEST(OrcTest, ConstructorAndGetType) {
    Orc orc("Gorg", Point(5, 10));
    EXPECT_EQ(orc.getName(), "Gorg");
    EXPECT_EQ(orc.getType(), "Orc");
    EXPECT_EQ(orc.getPosition().getX(), 5);
    EXPECT_EQ(orc.getPosition().getY(), 10);
}

TEST(OrcTest, MoveAndKillDistance) {
    Orc orc("Gorg", Point(0, 0));
    EXPECT_EQ(orc.getMoveDistance(), 20); 
    EXPECT_EQ(orc.getKillDistance(), 10); 
}

TEST(OrcTest, KillsLogic) {
    Orc orc("Gorg", Point(0, 0));
    Bear bear("Baloo", Point(1, 1));
    Knight knight("Arthur", Point(1, 1));

    EXPECT_TRUE(orc.kills(bear));
    EXPECT_FALSE(orc.kills(knight));
    EXPECT_FALSE(orc.kills(orc));
}

TEST(OrcTest, AliveKill) {
    Orc orc("Gorg", Point(0, 0));
    EXPECT_TRUE(orc.isAlive());
    orc.kill();
    EXPECT_FALSE(orc.isAlive());
}

TEST(OrcTest, MoveWithinBounds) {
    Orc orc("Gorg", Point(50, 50));
    orc.move(20, 20, 100, 100);
    EXPECT_EQ(orc.getPosition().getX(), 70);
    EXPECT_EQ(orc.getPosition().getY(), 70);

    orc.move(50, 50, 100, 100);
    EXPECT_EQ(orc.getPosition().getX(), 100);
    EXPECT_EQ(orc.getPosition().getY(), 100);

    orc.move(-200, -200, 100, 100);
    EXPECT_EQ(orc.getPosition().getX(), 0);
    EXPECT_EQ(orc.getPosition().getY(), 0);
}
