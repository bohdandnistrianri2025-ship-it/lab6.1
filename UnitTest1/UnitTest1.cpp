#include "pch.h"
#include "CppUnitTest.h"
#include "../lab6.1/lab6.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;



namespace WorkingTests
{
    TEST_CLASS(WorkingTests)
    {
    public:

        TEST_METHOD(TestProcessWorks)
        {
            int arr[5] = { 15, 21, 32, 45, 77 };
            int count = 0, sum = 0;

            process(arr, 5, 0, count, sum);

            
            Assert::AreEqual(3, count);               
            Assert::AreEqual(21 + 45 + 77, sum);
            Assert::AreEqual(15, arr[0]);
            Assert::AreEqual(0, arr[1]);
            Assert::AreEqual(32, arr[2]);
            Assert::AreEqual(0, arr[3]);
            Assert::AreEqual(0, arr[4]);
        }

        TEST_METHOD(TestFillRange)
        {
            srand((unsigned)time(0));
            int arr[10];
            fill(arr, 10);

            for (int i = 0; i < 10; i++)
            {
                Assert::IsTrue(arr[i] >= 15 && arr[i] <= 85);
            }
        }
    };
}
