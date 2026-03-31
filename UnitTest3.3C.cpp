#include "pch.h"
#include "CppUnitTest.h"
#include "../lab3.3C/number3.3C.h"
#include "../lab3.3C/number3.3C.cpp"
#include "../lab3.3C/real3.3C.h"
#include "../lab3.3C/real3.3C.cpp"
#include "../lab3.3C/object3.3C.h"
#include "../lab3.3C/object3.3C.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest33C
{
	TEST_CLASS(UnitTest33C)
	{
	public:
		
		TEST_METHOD(TestRealPowerMethod)
		{
			Real r1(2.0f);
			float exponent = 3.0f;
			float expectedValue = 8.0f;
			float tolerance = 0.0001f;

			Real result = r1.Power(exponent);

			Assert::AreEqual(expectedValue, result.GetValue(), tolerance);
		}
	};
}
