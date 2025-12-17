#include "npc.factory.hpp"
#include <gtest/gtest.h>
#include "bear.hpp"
#include "orc.hpp"
#include "knight.hpp"

TEST(NPCFactoryTest, CreateByType) {
    auto bear = NPCFactory::create("Bear", "Baloo", 10, 20);
    ASSERT_NE(bear, nullptr);
    EXPECT_EQ(bear->getType(), "Bear");
    EXPECT_EQ(bear->getName(), "Baloo");
    EXPECT_EQ(bear->getPosition().getX(), 10);
    EXPECT_EQ(bear->getPosition().getY(), 20);

    auto orc = NPCFactory::create("Orc", "Gorg", 5, 15);
    ASSERT_NE(orc, nullptr);
    EXPECT_EQ(orc->getType(), "Orc");

    auto knight = NPCFactory::create("Knight", "Arthur", 7, 14);
    ASSERT_NE(knight, nullptr);
    EXPECT_EQ(knight->getType(), "Knight");

    auto unknown = NPCFactory::create("Dragon", "Drako", 0, 0);
    EXPECT_EQ(unknown, nullptr);
}

TEST(NPCFactoryTest, FromString) {
    auto bear = NPCFactory::fromString("Bear Baloo 10 20");
    ASSERT_NE(bear, nullptr);
    EXPECT_EQ(bear->getType(), "Bear");
    EXPECT_EQ(bear->getName(), "Baloo");
    EXPECT_EQ(bear->getPosition().getX(), 10);
    EXPECT_EQ(bear->getPosition().getY(), 20);

    auto orc = NPCFactory::fromString("Orc Gorg 5 15");
    ASSERT_NE(orc, nullptr);
    EXPECT_EQ(orc->getType(), "Orc");

    auto knight = NPCFactory::fromString("Knight Arthur 7 14");
    ASSERT_NE(knight, nullptr);
    EXPECT_EQ(knight->getType(), "Knight");

    auto unknown = NPCFactory::fromString("Dragon Drako 0 0");
    EXPECT_EQ(unknown, nullptr);
}

TEST(NPCFactoryTest, CreateRandom) {
    const int WIDTH = 100;
    const int HEIGHT = 100;

    for (int i = 0; i < 100; ++i) {
        auto npc = NPCFactory::createRandom(WIDTH, HEIGHT);
        ASSERT_NE(npc, nullptr);
        EXPECT_GE(npc->getPosition().getX(), 0);
        EXPECT_LT(npc->getPosition().getX(), WIDTH);
        EXPECT_GE(npc->getPosition().getY(), 0);
        EXPECT_LT(npc->getPosition().getY(), HEIGHT);

        std::string type = npc->getType();
        EXPECT_TRUE(type == "Bear" || type == "Orc" || type == "Knight");
    }
}
