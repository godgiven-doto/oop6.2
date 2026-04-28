#include "pch.h"
#include "CppUnitTest.h"
#include "../oop6.2/Decimal.h"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestDecimal
{
    TEST_CLASS(UnitTestDecimal)
    {
    public:

        TEST_METHOD(TestConstructorAndIndexing)
        {
            Decimal d(5);
            d[0] = 5;
            Assert::AreEqual((int)d[0], 5);
        }

        TEST_METHOD(TestOutOfBounds)
        {
            Decimal d(5);
            auto func = [&] { d[10] = 1; };
            Assert::ExpectException<std::out_of_range>(func);
        }

        TEST_METHOD(TestAddition)
        {
            Decimal d1(2), d2(2);
            d1[0] = 5; d1[1] = 0; // 05
            d2[0] = 6; d2[1] = 0; // 06

            Decimal sum = d1 + d2;

            Assert::AreEqual((int)sum[0], 1);
            Assert::AreEqual((int)sum[1], 1);
        }

        TEST_METHOD(TestComparison)
        {
            Decimal d1(2), d2(2);
            d1[0] = 1; // 01
            d2[0] = 0; // 00
            Assert::IsTrue(d1 > d2);
        }
    };
}