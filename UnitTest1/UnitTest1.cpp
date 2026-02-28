#include "pch.h"
#include "CppUnitTest.h"
#include <string>
#include "../LR8.1-Rec/LR8.1-Rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			string text = "1.2.3.4.5.";
			int startIndex = text.length() - 1; // ѕочинаЇмо з к≥нц€

			int actual = findFourthDotRecursive(text, startIndex, 0);
			Assert::AreEqual(3, actual);
		}
	};
}
