#include "pch.h" 

using namespace System;

int main(array<System::String^>^ args)
{
    Console::OutputEncoding = System::Text::Encoding::UTF8;
    Console::InputEncoding = System::Text::Encoding::UTF8;

    Console::Write("Enter the line: ");
    String^ srcStr = Console::ReadLine();
    String^ revStr = "";
    int idx = srcStr->Length - 1;
    while (idx >= 0)
    {
        revStr += srcStr[idx];
        idx--;
    }
    Console::WriteLine("String in reverse order: {0}", revStr);
    return 0;
}