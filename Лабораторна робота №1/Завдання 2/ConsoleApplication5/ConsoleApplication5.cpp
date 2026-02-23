#include "pch.h"

using namespace System;

int main(array<System::String^>^ args)
{
    Console::OutputEncoding = System::Text::Encoding::UTF8;
    Console::InputEncoding = System::Text::Encoding::UTF8;

    Console::Write("Enter the first line: ");
    String^ firstInput = Console::ReadLine();
    String^ firstStr = firstInput->Trim();
    Console::Write("Enter the second line: ");
    String^ secondInput = Console::ReadLine();
    String^ secondStr = secondInput->Trim();
    array<String^>^ strArray = { firstStr, secondStr };
    String^ sep = " ";
    String^ combined = String::Join(sep, strArray);
    Console::WriteLine("United string: {0}", combined);
    return 0;
}
