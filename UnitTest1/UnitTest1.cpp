#include "pch.h"
#include "CppUnitTest.h"
#include "../4.5opp/Linear.h"
#include "../4.5opp/Square.h"
#include "../4.5opp/IRoot.h"
#include "../4.5opp/Linear.cpp"
#include "../4.5opp/Square.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(InterfaceTests)
    {
    public:
        TEST_METHOD(TestPolymorphicType)
        {
            IRoot* root = new Square(1, 2, 1);
            std::string typeName = typeid(*root).name();
            bool isSquare = typeName.find("Square") != std::string::npos;
            delete root; 

            Assert::IsTrue(isSquare, L"Object should be of type Square");
        }
        TEST_METHOD(TestCalculationNoCrash)
        {
            Linear* l = new Linear(2, -4);

            try {
                l->ShowEquation();
                l->CalculateAndShow();
                Assert::IsTrue(true); 
            }
            catch (...) {
                Assert::Fail(L"Function crashed during calculation");
            }

            delete l;
        }
    };
}