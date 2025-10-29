#include "pch.h"
#include "CppUnitTest.h"
#include <algorithm>
#include "../6.3/6.3.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace test63it
{
	TEST_CLASS(test63it)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			const int N = 10;
			int a[N] = { -5, 3, 8, -2, 7, 12, -4, 0, 15, -1 };
			int expectedIndex = 5;
			int actualIndex = search(a, N);
			Assert::AreEqual(expectedIndex, actualIndex);
		}
	};
}
