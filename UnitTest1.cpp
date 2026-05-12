#include "pch.h"
#include "CppUnitTest.h"

#include "..//B1.h"
#include "..//B2.h"
#include "..//D1.h"
#include "..//D2.h"
#include "..//D3.h"
#include "..//D4.h"

#include <sstream>
#include <iostream>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestB1Show)
        {
            B1 obj(10);

            ostringstream output;
            streambuf* oldCout = cout.rdbuf(output.rdbuf());

            obj.show();

            cout.rdbuf(oldCout);

            Assert::IsTrue(output.str() == "Class B1: b1 = 10\n");
        }

        TEST_METHOD(TestB2Show)
        {
            B2 obj(20);

            ostringstream output;
            streambuf* oldCout = cout.rdbuf(output.rdbuf());

            obj.show();

            cout.rdbuf(oldCout);

            Assert::IsTrue(output.str() == "Class B2: b2 = 20\n");
        }

        TEST_METHOD(TestD1Show)
        {
            D1 obj(1, 2, 3);

            ostringstream output;
            streambuf* oldCout = cout.rdbuf(output.rdbuf());

            obj.show();

            cout.rdbuf(oldCout);

            Assert::IsTrue(output.str() == "Class D1: b1 = 1, b2 = 2, d1 = 3\n");
        }

        TEST_METHOD(TestD2Show)
        {
            D2 obj(1, 2, 3, 4);

            ostringstream output;
            streambuf* oldCout = cout.rdbuf(output.rdbuf());

            obj.show();

            cout.rdbuf(oldCout);

            Assert::IsTrue(output.str() == "Class D2: b1 = 1, b2 = 2, d1 = 3, d2 = 4\n");
        }

        TEST_METHOD(TestD3Show)
        {
            D3 obj(1, 2, 3, 4, 5);

            ostringstream output;
            streambuf* oldCout = cout.rdbuf(output.rdbuf());

            obj.show();

            cout.rdbuf(oldCout);

            Assert::IsTrue(output.str() == "Class D3: b1 = 1, b2 = 2, d1 = 3, d2 = 4, d3 = 5\n");
        }

        TEST_METHOD(TestD4Show)
        {
            D4 obj(1, 2, 3, 4, 6);

            ostringstream output;
            streambuf* oldCout = cout.rdbuf(output.rdbuf());

            obj.show();

            cout.rdbuf(oldCout);

            Assert::IsTrue(output.str() == "Class D4: b1 = 1, b2 = 2, d1 = 3, d2 = 4, d4 = 6\n");
        }
    };
}
