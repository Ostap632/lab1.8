#include "pch.h"
#include "CppUnitTest.h"
#include "../lab1.8/modelwindow1.8.h"
#include "../lab1.8/modelwindow1.8.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest18
{
	TEST_CLASS(UnitTest18)
	{
	public:
		
        TEST_METHOD(TestNestedCursorSetX)
        {
            ModelWindow::Cursor c;

            bool validResult = c.setX(960);
            Assert::IsTrue(validResult);
            Assert::AreEqual(960, c.getX());

            bool invalidHighResult = c.setX(2500);
            Assert::IsFalse(invalidHighResult);
            Assert::AreEqual(0, c.getX());

            bool invalidLowResult = c.setX(-15);
            Assert::IsFalse(invalidLowResult);
            Assert::AreEqual(0, c.getX());
        }
	};
}
