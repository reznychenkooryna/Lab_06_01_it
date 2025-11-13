#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_06_01_it/Lab_06_01_it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
            int r[] = { 4, 7, 14, 8, 21, 10, 15, 2, 9, 16 };
            int n = 10;
            int sum = 0;
            int count = 0;

            // Викликаємо функцію обробки
            processArray(r, n, sum, count);

            // Очікування: елементи, які є парними і не кратні 7, замінюються на 0
            int expectedSum = 4 + 8 + 10 + 2 + 16;
            int expectedCount = 5;

            // Перевірки
            Assert::AreEqual(expectedSum, sum, L"Sum calculation failed");
            Assert::AreEqual(expectedCount, count, L"Count calculation failed");

            // Перевіримо заміну на нулі
            int expectedArray[] = { 0, 7, 14, 0, 21, 0, 15, 0, 9, 0 };

            for (int i = 0; i < n; i++)
            {
                Assert::AreEqual(expectedArray[i], r[i], L"Array element mismatch", LINE_INFO());
            }
		}
	};
}
