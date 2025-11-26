#include "pch.h"
#include "CppUnitTest.h"
#include "../gitpr8.1string/gitpr8.1string.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace StringTests
{
    TEST_CLASS(StringTests)
    {
    public:

        TEST_METHOD(TestHasNoOnPair)
        {
            string s1 = "hello no world";
            string s2 = "on the table";
            string s3 = "noon";
            string s4 = "hello world";

            Assert::IsTrue(HasNoOnPair(s1));
            Assert::IsTrue(HasNoOnPair(s2));
            Assert::IsTrue(HasNoOnPair(s3));
            Assert::IsFalse(HasNoOnPair(s4));
        }

        TEST_METHOD(TestReplaceNoWithStars)
        {
            string s1 = "hello no world";
            string s2 = "noon";
            string s3 = "on the table";

            ReplaceNoWithStars(s1);
            ReplaceNoWithStars(s2);
            ReplaceNoWithStars(s3);

            Assert::AreEqual(string("hello *** world"), s1);
            Assert::AreEqual(string("***on"), s2); // замінюється лише "no"
            Assert::AreEqual(string("on the table"), s3); // "on" не змінюється
        }
    };
}
