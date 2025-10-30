#include "pch.h"
#include "CppUnitTest.h"
#include <cmath>
#include "../main.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
	TEST_CLASS(UnitTest)
	{
	public:
		
		TEST_METHOD(SumEvenInt)
		{
			int a[5] = { 1, 2, 3, 4, 5 };
			Assert::AreEqual(SumEven(a, 5), 6);
		}
		TEST_METHOD(SumEvenAll)
		{
			long long b[5] = { 1 + pow(10, 9), 2 + pow(10, 9), 3 + pow(10, 9), 4 + pow(10, 9), 5 + pow(10, 9) };
			long long expected = 2 * pow(10, 9) + 6;
			Assert::AreEqual(SumEven<long long>(b, 5), expected);
		}
	};
}
