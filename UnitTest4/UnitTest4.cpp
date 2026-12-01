#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab5.4/Lab5.4.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab54
{
    TEST_CLASS(UnitTestLab54)
    {
    public:
        TEST_METHOD(TestProductFunctions)
        {
            int K = 1;
            int N = 4;
            double expected = 1.6927083;

            Assert::AreEqual(expected, P0(K, N), 1e-6);
            Assert::AreEqual(expected, P1(K, N, K), 1e-6);
            Assert::AreEqual(expected, P2(K, N, N), 1e-6);
            Assert::AreEqual(expected, P3(K, N, K, 1), 1e-6);
            Assert::AreEqual(expected, P4(K, N, N, 1), 1e-6);
        }
    };
}