#include "pch.h"
#include "CppUnitTest.h"
#include <sstream>
#include "D:/labwork1/labwork1/calculator.h"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace CalculatorUnitTests
{
    TEST_CLASS(CalculatorTests)
    {
    public:
        // 1.Перевірка при x < 0 (x = -1, n = 2)
        TEST_METHOD(Calculate_NegativeX_N2_ReturnsOneSixth)
        {
            double actual = calculate(-1.0, 2);
            Assert::AreEqual(1.0/6.0, actual, 0.0001);
        }

        // 2. Перевірка формули при x < 0 (x = -2, n = 3)
        TEST_METHOD(Calculate_NegativeX_N3_ReturnsOneSixtieth)
        {
            double actual = calculate(-2.0, 3);
            Assert::AreEqual(1.0 / 60.0, actual, 0.0001);
        }

        // 3. Перевірка граничного значення x = 0 (n = 2)
        TEST_METHOD(Calculate_ZeroX_N2_ReturnsZero)
        {
            double actual = calculate(0.0, 2);
            Assert::AreEqual(0.0, actual, 0.0001);
        }

        // 4.  Перевірка формули при x > 0 (x = 1, n = 2)
        TEST_METHOD(Calculate_PositiveX_N2_Returns28)
        {
            double actual = calculate(1.0, 2);
            Assert::AreEqual(28.0, actual, 0.0001);
        }

        // 5. Перевірка формули при x > 0 (x = 1, n = 3)
        TEST_METHOD(Calculate_PositiveX_N3_ReturnsExpected)
        {
            double actual = calculate(1.0, 3);
            Assert::AreEqual(1477.0 / 3.0, actual, 0.0001);
        }

        // 6.Перевірка правильних меж параметрів
        TEST_METHOD(CheckValidParams_ValidBoundaries_NoException)
        {
            try {
                checkValidParams(-10000.0, 10000.0, 10000.0, 2);
                Assert::IsTrue(true);
            }
            catch (...) {
                Assert::Fail(L"Unexpected exception thrown for valid boundary parameters.");
            }
        }

        // 7.  Перевірка помилки коли n<2
        TEST_METHOD(CheckValidParams_NTooSmall_ThrowsException)
        {
            bool exceptionThrown = false;
            try {
                checkValidParams(-2.0, 2.0, 0.5, 1);
            }
            catch (const char*) {
                exceptionThrown = true;
            }
            Assert::IsTrue(exceptionThrown);
        }

        // 8.  Перевірка помилки, коли n більше за 20
        TEST_METHOD(CheckValidParams_NTooLarge_ThrowsException)
        {
            bool exceptionThrown = false;
            try {
                checkValidParams(-2.0, 2.0, 0.5, 21);
            }
            catch (const char*) {
                exceptionThrown = true;
            }
            Assert::IsTrue(exceptionThrown);
        }

        // 9. коли h=0
        TEST_METHOD(CheckValidParams_ZeroStep_ThrowsException)
        {
            bool exceptionThrown = false;
            try {
                checkValidParams(-2.0, 2.0, 0.0, 3);
            }
            catch (const char*) {
                exceptionThrown = true;
            }
            Assert::IsTrue(exceptionThrown);
        }

		// 10. букви замsість чисел
        TEST_METHOD(CheckValidInput_InvalidTextStream_ThrowsException)
        {
            std::istringstream fakeInput("abc");
            double x;
            fakeInput >> x;

            bool exceptionThrown = false;
            try {
                checkValidInput(fakeInput);
            }
            catch (const char*) {
                exceptionThrown = true;
            }
            Assert::IsTrue(exceptionThrown);
        }
    };
}
