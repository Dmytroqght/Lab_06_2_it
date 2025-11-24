#include "pch.h"
#include "CppUnitTest.h"
#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_06_2_it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab062it
{
	TEST_CLASS(UnitTestLab062it)
	{
	public:

		TEST_METHOD(Test_FindMaxOddIndex_Standard)
		{
			const int size = 5;
			int arr[size] = { 2, 5, 12, 7, 4 };
			int expectedIndex = 3;
			int actualIndex = FindMaxOddIndex(arr, size);
			Assert::AreEqual(expectedIndex, actualIndex);
		}

		TEST_METHOD(Test_FindMaxOddIndex_NoOddNumbers)
		{
			const int size = 4;
			int arr[size] = { 2, 4, 6, 8 };
			int expectedIndex = -1;
			int actualIndex = FindMaxOddIndex(arr, size);
			Assert::AreEqual(expectedIndex, actualIndex);
		}

		TEST_METHOD(Test_FindMaxOddIndex_NegativeNumbers)
		{
			const int size = 4;
			int arr[size] = { -10, -3, -5, -2 };
			int expectedIndex = 1;
			int actualIndex = FindMaxOddIndex(arr, size);
			Assert::AreEqual(expectedIndex, actualIndex);
		}

		TEST_METHOD(Test_Exchange_True)
		{
			const int size = 4;
			int arr[size] = { 10, 9, 4, 2 };
			bool result = Exchange(arr, size);
			Assert::IsTrue(result); 
			Assert::AreEqual(2, arr[1]); 
			Assert::AreEqual(9, arr[3]);
		}

		TEST_METHOD(Test_Exchange_False)
		{
			const int size = 3;
			int arr[size] = { 2, 4, 8 };
			bool result = Exchange(arr, size);
			Assert::IsFalse(result); 
			Assert::AreEqual(2, arr[0]);
			Assert::AreEqual(8, arr[2]);
		}
	};
}