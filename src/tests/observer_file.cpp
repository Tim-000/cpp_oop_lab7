#include "observer_file.hpp"
#include <gtest/gtest.h>
#include <fstream>
#include <cstdio>

TEST(FileLoggerTest, OnEventWritesToLogTxt) {
    std::remove("log.txt");

    FileLogger logger;
    logger.onEvent("Message 1");
    logger.onEvent("Message 2");

    std::ifstream file("log.txt");
    ASSERT_TRUE(file.is_open());

    std::string line;
    std::getline(file, line);
    EXPECT_EQ(line, "Message 1");
    std::getline(file, line);
    EXPECT_EQ(line, "Message 2");

    file.close();
    std::remove("log.txt");
}
