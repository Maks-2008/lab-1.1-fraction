#include "pch.h"
#include "CppUnitTest.h"
#include "../LabFraction 1.1/Fraction.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace FractionTests
{
	TEST_CLASS(FractionTests)
	{
	public:

		TEST_METHOD(TestInit)
		{
			Fraction f;

			bool result = f.Init(6, 3);

			Assert::IsTrue(result);
			Assert::AreEqual(6, f.GetFirst());
			Assert::AreEqual(3, f.GetSecond());
		}

		TEST_METHOD(TestSetFirst)
		{
			Fraction f;

			bool result = f.SetFirst(5);

			Assert::IsTrue(result);
			Assert::AreEqual(5, f.GetFirst());
		}

		TEST_METHOD(TestSetSecond)
		{
			Fraction f;

			bool result = f.SetSecond(4);

			Assert::IsTrue(result);
			Assert::AreEqual(4, f.GetSecond());
		}

		TEST_METHOD(TestInitWrong)
		{
			Fraction f;

			bool result = f.Init(-2, 3);

			Assert::IsFalse(result);
		}

		TEST_METHOD(TestIntegerPart)
		{
			Fraction f;

			f.Init(7, 3);

			int result = f.ipart();

			Assert::AreEqual(2, result);
		}

		TEST_METHOD(TestMakeFraction)
		{
			Fraction f = makeFraction(8, 4);

			Assert::AreEqual(8, f.GetFirst());
			Assert::AreEqual(4, f.GetSecond());
		}
	};
}