#include <gtest/gtest.h>

int add(int a, int b);

TEST(AdditionTest, AddsTwoNumbers) {
    EXPECT_EQ(add(2, 3), 5);
}

TEST(AdditionTest, AddsNegativeNumbers) {
    EXPECT_EQ(add(-2, -3), -5);
}