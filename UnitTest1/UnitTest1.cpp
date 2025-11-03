#include "pch.h" 
#include "CppUnitTest.h"
#include "../pr5.5/pr5.5.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

TEST_CLASS(PostageWaysTests)
{
public:

    TEST_METHOD(BaseCaseZero)
    {
        Assert::AreEqual(1LL, countPostageWays(0, 1, 2, 3));
    }

    TEST_METHOD(SmallValues)
    {
        Assert::AreEqual(1LL, countPostageWays(1, 1, 2, 3));
        Assert::AreEqual(2LL, countPostageWays(2, 1, 2, 3));
    }

    TEST_METHOD(StandardCase)
    {
        Assert::AreEqual(4LL, countPostageWays(3, 1, 2, 3));
    }
};