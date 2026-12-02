#include <gtest/gtest.h>
#include "main.cpp"

TEST(CalculateTest, FirstVariant)
{
    EXPECT_DOUBLE_EQ(Calculate(5, 3), 2);
}

TEST(CalculateTest, EqualNumbers)
{
    EXPECT_DOUBLE_EQ(Calculate(4, 4), 0);
}

TEST(CalculateTest, NegativeNumbers)
{
    EXPECT_DOUBLE_EQ(Calculate(-3, -1), 2);
}