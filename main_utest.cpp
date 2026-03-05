#include "headers/Stack.hpp"
#include <gtest/gtest.h>

TEST(StackTest, DefaultConstructor)
{
    Stack<int> s;

    EXPECT_TRUE(s.empty());
    EXPECT_EQ(s.size(), 0);
}

TEST(StackTest, CopyConstructor)
{
    Stack<int> s;
    s.push(10);
    s.push(20);

    Stack<int> c(s);

    EXPECT_EQ(c.size(), 2);
    EXPECT_EQ(c.top(), 20);
    EXPECT_TRUE(c == s);
}

TEST(StackTest, AssignmentOperator)
{
    Stack<int> s1;
    s1.push(1);
    s1.push(2);

    Stack<int> s2;
    s2.push(100);

    s2 = s1;

    EXPECT_EQ(s2.size(), 2);
    EXPECT_EQ(s2.top(), 2);
    EXPECT_TRUE(s1 == s2);
}

TEST(StackTest, Push)
{
    Stack<int> s;

    s.push(5);
    EXPECT_EQ(s.size(), 1);
    EXPECT_EQ(s.top(), 5);

    s.push(8);
    EXPECT_EQ(s.size(), 2);
    EXPECT_EQ(s.top(), 8);
}

TEST(StackTest, Pop)
{
    Stack<int> s;
    s.push(1);
    s.push(2);
    s.push(3);

    s.pop();
    EXPECT_EQ(s.top(), 2);
    EXPECT_EQ(s.size(), 2);

    s.pop();
    EXPECT_EQ(s.top(), 1);
    EXPECT_EQ(s.size(), 1);
}

TEST(StackTest, TopConstAndNonConst)
{
    Stack<int> s;
    s.push(50);
    s.push(60);

    EXPECT_EQ(s.top(), 60);

    const Stack<int> cs(s);
    EXPECT_EQ(cs.top(), 60);
}

TEST(StackTest, Size)
{
    Stack<int> s;

    EXPECT_EQ(s.size(), 0);

    s.push(10);
    EXPECT_EQ(s.size(), 1);

    s.push(20);
    EXPECT_EQ(s.size(), 2);

    s.pop();
    EXPECT_EQ(s.size(), 1);
}

TEST(StackTest, Empty)
{
    Stack<int> s;

    EXPECT_TRUE(s.empty());

    s.push(99);
    EXPECT_FALSE(s.empty());

    s.pop();
    EXPECT_TRUE(s.empty());
}

TEST(StackTest, OperatorEqual)
{
    Stack<int> a;
    a.push(1);
    a.push(2);

    Stack<int> b;
    b.push(1);
    b.push(2);

    EXPECT_TRUE(a == b);
}

TEST(StackTest, OperatorNotEqual)
{
    Stack<int> a;
    a.push(1);
    a.push(2);

    Stack<int> b;
    b.push(1);
    b.push(3);

    EXPECT_TRUE(a != b);
}

TEST(StackTest, OperatorLess)
{
    Stack<int> a;
    a.push(1);
    a.push(2);
    a.push(3);

    Stack<int> b;
    b.push(1);
    b.push(2);
    b.push(4);

    EXPECT_TRUE(a < b);
}

TEST(StackTest, OperatorLessOrEqual)
{
    Stack<int> a;
    a.push(1);
    a.push(2);

    Stack<int> b(a);

    EXPECT_TRUE(a <= b);

    b.push(3);

    EXPECT_TRUE(a <= b);
}

TEST(StackTest, OperatorGreater)
{
    Stack<int> a;
    a.push(10);
    a.push(20);

    Stack<int> b;
    b.push(10);
    b.push(15);

    EXPECT_TRUE(a > b);
}

TEST(StackTest, OperatorGreaterOrEqual)
{
    Stack<int> a;
    a.push(1);
    a.push(2);

    Stack<int> b(a);

    EXPECT_TRUE(a >= b);

    a.push(3);

    EXPECT_TRUE(a >= b);
}

int
main(int argc, char **argv)
{
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}

