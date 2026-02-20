#include "pch.h"
#include "CppUnitTest.h"
#include "F:\Project\OOP_1.2\Fractions.h"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        // Тест setUpper: чисельник коректно встановлюється
        TEST_METHOD(TestSetUpper)
        {
            Fraction f;
            f.setUpper(5);
            Assert::AreEqual(5, f.getUpper());
        }

        // Тест setLower: коректний знаменник повертає true
        TEST_METHOD(TestSetLowerValid)
        {
            Fraction f;
            bool result = f.setLower(4);
            Assert::IsTrue(result);
            Assert::AreEqual(4, f.getLower());
        }

        // Тест setLower: знаменник = 0 повертає false
        TEST_METHOD(TestSetLowerZero)
        {
            Fraction f;
            bool result = f.setLower(0);
            Assert::IsFalse(result);
        }

        // Тест Init: коректна ініціалізація повертає true
        TEST_METHOD(TestInitValid)
        {
            Fraction f;
            bool result = f.Init(3, 4);
            Assert::IsTrue(result);
            Assert::AreEqual(3, f.getUpper());
            Assert::AreEqual(4, f.getLower());
        }

        // Тест Init: знаменник = 0 повертає false
        TEST_METHOD(TestInitZeroDenominator)
        {
            Fraction f;
            bool result = f.Init(3, 0);
            Assert::IsFalse(result);
        }

        // Тест Value: 3/4 = 0.75
        TEST_METHOD(TestValue)
        {
            Fraction f;
            f.Init(3, 4);
            Assert::AreEqual(0.75, f.Value(), 0.0001);
        }

        // Тест Reduce: 6/8 скорочується до 3/4
        TEST_METHOD(TestReduce)
        {
            Fraction f;
            f.Init(6, 8);
            f.Reduce();
            Assert::AreEqual(3, f.getUpper());
            Assert::AreEqual(4, f.getLower());
        }
    };
}