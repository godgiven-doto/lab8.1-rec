#include "pch.h"
#include "CppUnitTest.h"
#include "../lab8.1-rec/lab8.1-rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace lab81recursivetests
{
	TEST_CLASS(RecursiveTests)
	{
	public:

		TEST_METHOD(TestCount_NoPairs)
		{
			char str[] = "abcdef";
			Assert::AreEqual(0, Count(str, 0));
		}

		TEST_METHOD(TestCount_OnePair)
		{
			char str[] = "bacc";
			Assert::AreEqual(1, Count(str, 0));  
		}

		TEST_METHOD(TestCount_MultiplePairs)
		{
			char str[] = "aabbccaabb";
			Assert::AreEqual(5, Count(str, 0));
		}

		TEST_METHOD(TestChange_NoPairs)
		{
			char str[] = "xyz";
			char dest[100] = "";
			char* res = Change(dest, str, dest, 0);
			Assert::AreEqual("xyz", res);
		}

		TEST_METHOD(TestChange_OnePair)
		{
			char str[] = "baacc";
			char dest[100] = "";
			char* res = Change(dest, str, dest, 0);
			Assert::AreEqual("b******", res);
		}

		TEST_METHOD(TestChange_MultiplePairs)
		{
			char str[] = "abbaccaabcc";
			char dest[200] = "";
			char* res = Change(dest, str, dest, 0);
			Assert::AreEqual("a***a******b***", res);
		}
	};
}