#include "pch.h"
#include "CppUnitTest.h"
#include "../PR5.5/Lab_05_5.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest55
{
	TEST_CLASS(UnitTest55)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			double a1 = 4;
			double q = 3;
			double n = 5;
			Assert::AreEqual(324., An(a1, q, n));
			Assert::AreEqual(484., Sn(a1, q, n));
		}
	};
}
