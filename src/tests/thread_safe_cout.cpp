#include "thread_safe_cout.hpp"
#include <gtest/gtest.h>
#include <sstream>

TEST(ThreadSafeCoutTest, PrintsBufferOnDestruction) {
    std::stringstream buffer;
    std::streambuf* oldCout = std::cout.rdbuf(buffer.rdbuf());

    {
        ThreadSafeCout ts;
        ts << "Hello, " << "World!";
    }

    std::cout.rdbuf(oldCout);

    std::string output = buffer.str();
    EXPECT_NE(output.find("Hello, World!"), std::string::npos);
}

TEST(ThreadSafeCoutTest, ConcurrentWrites) {
    std::stringstream buffer;
    std::streambuf* oldCout = std::cout.rdbuf(buffer.rdbuf());

    {
        ThreadSafeCout ts1, ts2;
        ts1 << "NPC1 attack! ";
        ts2 << "NPC2 attack! ";
    }

    std::cout.rdbuf(oldCout);
    std::string output = buffer.str();

    EXPECT_NE(output.find("NPC1 attack!"), std::string::npos);
    EXPECT_NE(output.find("NPC2 attack!"), std::string::npos);
}
