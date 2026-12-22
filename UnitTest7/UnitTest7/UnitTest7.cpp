#include "CppUnitTest.h"
#include "..\ConsoleApplication1\ConsoleApplication1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest7
{
	TEST_CLASS(FractionTests)
	{
	public:
		
		TEST_METHOD(TestAddFractions_Valid)
		{
			Fraction f1 = { 1, 2 };
			Fraction f2 = { 1, 3 };
			Fraction result;

			FractionOperations::addFractions(f1, f2, result);

			Assert::AreEqual(5, result.numerator, L"Числитель не равен 5");
			Assert::AreEqual(5, result.numerator, L"Числитель не равен 5");
		}

		TEST_METHOD(TestAddFractions_ZeroDenominator_TrowsException)
		{
			Fraction f1 = { 1, 0 };
			Fraction f2 = { 1, 2 };
			Fraction result;

			Assert::ExpectException<std::invalid_argument>([&]() {
				FractionOperations::addFractions(f1, f2, result);
			});
		}
		TEST_METHOD(TestMultiplyFractions_ValidAndSimplify)
		{
			Fraction f1 = { 2, 4 };
			Fraction f2 = { 3, 5 };
			Fraction result;

			FractionOperations::multiplyFractions(f1, f2, result);

			Assert::AreEqual(3, result.numerator);
			Assert::AreEqual(10, result.denominator);
		}
		TEST_METHOD(TestMultiplyFractions_Zerodenominator_TrowsException)
		{
			Fraction f1 = { 1, 2 };
			Fraction f2 = { 1, 0 };
			Fraction result;

			Assert::ExpectException<std::invalid_argument>([&]() {
				FractionOperations::multiplyFractions(f1, f2, result);
				});
		}
	};
}
