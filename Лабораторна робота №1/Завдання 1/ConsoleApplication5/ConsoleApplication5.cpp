#include "pch.h"

using namespace System;

int main(array<System::String^>^ args)
{
    Console::OutputEncoding = System::Text::Encoding::UTF8;
    Console::InputEncoding = System::Text::Encoding::UTF8;

    Console::Write("Enter a string:");
    String^ userInput = Console::ReadLine();
    String^ trimmed = userInput->Trim();
    String^ startWord(L"begin");
    String^ endWord(L"end");
    String^ finalStr = (startWord + " " + trimmed + " " + endWord);
    Console::WriteLine(L"Result: {0}", finalStr);
    int strLen = finalStr->Length;
    Console::WriteLine(L"Length: {0}", strLen);
    return 0;
}
