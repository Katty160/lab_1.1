#include "CppUnitTest.h"
#include "../Lab_1.1/Number.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
        TEST_METHOD(Init_ValidValues)
        {
            Number n;
            bool result = n.Init(5, 0.75);

            Assert::IsTrue(result);
            Assert::AreEqual(5.0, n.GetFirst());
            Assert::AreEqual(0.75, n.GetSecond());
        }

        TEST_METHOD(Init_InvalidFirst)
        {
            Number n;
            bool result = n.Init(5.5, 0.2);

            Assert::IsFalse(result);
        }

        TEST_METHOD(Init_InvalidSecond)
        {
            Number n;
            bool result = n.Init(5, -0.2);

            Assert::IsFalse(result);
        }

        TEST_METHOD(Multiply_Test)
        {
            Number n;
            n.Init(2, 0.5);   // 2.5

            n.Multiply(2);    // 5.0

            Assert::AreEqual(5.0, n.GetFirst());
            Assert::AreEqual(0.0, n.GetSecond());
        }

        TEST_METHOD(ToDouble_Test)
        {
            Number n;
            n.Init(3, 0.25);

            Assert::AreEqual(3.25, n.ToDouble());
        }
	};
}
