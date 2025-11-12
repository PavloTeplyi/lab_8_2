#include "pch.h"
#define _CRT_SECURE_NO_WARNINGS
#include "CppUnitTest.h"
#include "../../lab_8_2/lab_8_2.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:
        TEST_METHOD(TestMethod1)
        {
            string s("abc(8)abc");
            InBetween(s);
            string s1("abcabc");
            Assert::AreEqual(s1, s);
        }

    };
}