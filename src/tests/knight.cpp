#include "knight.hpp"
#include <gtest/gtest.h>
#include "bear.hpp"
#include "orc.hpp"
#include "point.hpp"

TEST(KnightTest, ConstructorAndGetType) {
    Knight knight("Arthur", Point(7, 14));
    EXPECT_EQ(knight.getName(), "Arthur");
    EXPECT_EQ(knight.getType(), "Knight");
    EXPECT_EQ(knight.getPosition().getX(), 7);
    EXPECT_EQ(knight.getPosition().getY(), 14);
}

TEST(KnightTest, MoveAndKillDistance) {
    Knight knight("Arthur", Point(0, 0));
    EXPECT_EQ(knight.getMoveDistance(), 30); 
    EXPECT_EQ(knight.getKillDistance(), 10); 
}

TEST(KnightTest, KillsLogic) {
    Knight knight("Arthur", Point(0, 0));
    Orc orc("Gorg", Point(1, 1));
    Bear bear("Baloo", Point(1, 1));

    EXPECT_TRUE(knight.kills(orc));
    EXPECT_FALSE(knight.kills(bear));
    EXPECT_FALSE(knight.kills(knight));
}

TEST(KnightTest, AliveKill) {
    Knight knight("Arthur", Point(0, 0));
    EXPECT_TRUE(knight.isAlive());
    knight.kill();
    EXPECT_FALSE(knight.isAlive());
}

TEST(KnightTest, MoveWithinBounds) {
    Knight knight("Arthur", Point(50, 50));
    knight.move(40, 40, 100, 100);
    EXPECT_EQ(knight.getPosition().getX(), 90);
    EXPECT_EQ(knight.getPosition().getY(), 90);

    knight.move(20, 20, 100, 100);
    EXPECT_EQ(knight.getPosition().getX(), 100);
    EXPECT_EQ(knight.getPosition().getY(), 100);

    knight.move(-200, -200, 100, 100);
    EXPECT_EQ(knight.getPosition().getX(), 0);
    EXPECT_EQ(knight.getPosition().getY(), 0);
}
