#include <gtest/gtest.h>

TEST(BillingTest, AdditionTest) {
    double price = 20;
    int quantity = 3;

    double total = price * quantity;

    EXPECT_EQ(total, 60);
}

TEST(BillingTest, GSTTest) {
    double subtotal = 100;
    double gst = subtotal * 0.05;

    EXPECT_EQ(gst, 5);
}