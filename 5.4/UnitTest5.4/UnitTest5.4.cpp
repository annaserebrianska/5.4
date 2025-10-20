#include "pch.h"
#include "CppUnitTest.h"
#include "../5.4/5.4.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest54
{
	TEST_CLASS(UnitTest54)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int N = 5;

			double s0 = S0(N);
			double s1 = S1(N, 20);
			double s2 = S2(N, N);
			double s3 = S3(N, 20, 0);
			double s4 = S4(N, N, 0);

			Assert::IsTrue(fabs(s0 - s1) <= 1e-10);
			Assert::IsTrue(fabs(s0 - s2) <= 1e-10);
			Assert::IsTrue(fabs(s0 - s3) <= 1e-10);
			Assert::IsTrue(fabs(s0 - s4) <= 1e-10);

		}
	};
}
