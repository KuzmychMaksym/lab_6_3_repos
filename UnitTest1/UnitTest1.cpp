#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_6_3/lab_6_3.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			const int doubleArraySize = 5;
			double b[doubleArraySize] = { 6.1, 2.5, 8.3, 1.3, 2.5 };

			const int Size = 5;

			double expectedArray[Size] = { 8.3, 6.1, 2.5, 2.5, 1.3 };

			Sort(b, doubleArraySize);
			for (int i = 0; i < Size; i++) {
				Assert::AreEqual(expectedArray[i], b[i]);

			};
		};
	};
}
