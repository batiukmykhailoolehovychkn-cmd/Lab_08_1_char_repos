#include "pch.h"
#define _CRT_SECURE_NO_WARNINGS
#include "CppUnitTest.h"
#include "../Lab_08_1_char/Lab_08_1_char.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab081char
{
	TEST_CLASS(UnitTestLab081char)
	{
	public:
		
        TEST_METHOD(TestIncludeAll)
        {
            // Містить 'w','h','i','l','e' у різних словах
            Assert::IsTrue(IncludeAll("we have a light"));
            // Немає літери 'l'
            Assert::IsFalse(IncludeAll("white couch"));
        }

        TEST_METHOD(TestChange)
        {
            char str[100] = "start while end";
            char* res = Change(str);

            Assert::AreEqual("start ** end", str);

            delete[] res;
        }
    };
}