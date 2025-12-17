#include "observer_console.hpp"
#include <gtest/gtest.h>
#include <sstream>

TEST(ConsoleLoggerTest, OnEventOutputsMessage) {
    ConsoleLogger logger;

    std::ostringstream buffer;
    std::streambuf* oldCout = std::cout.rdbuf();
    std::cout.rdbuf(buffer.rdbuf());

    std::string message = "Test event message";
    logger.onEvent(message);

    std::cout.rdbuf(oldCout);
    std::string output = buffer.str();
    EXPECT_EQ(output, message + "\n");
}
