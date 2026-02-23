#include "pch.h"

using namespace System;

int main(array<System::String^>^ args)
{
    Console::OutputEncoding = System::Text::Encoding::UTF8;
    Console::InputEncoding = System::Text::Encoding::UTF8;

    Console::Write("Enter the first line: ");
    String^ firstLine = Console::ReadLine();
    String^ firstTrim = firstLine->Trim();
    Console::Write("Enter the second line: ");
    String^ secondLine = Console::ReadLine();
    String^ secondTrim = secondLine->Trim();
    int compareResult(String::Compare(firstTrim, secondTrim, true));
    if (compareResult < 0)
        Console::WriteLine(L"{0} is smaller than {1}", firstTrim, secondTrim);
    else if (compareResult > 0)
        Console::WriteLine(L"{0} is greater than {1}", firstTrim, secondTrim);
    else
        Console::WriteLine(L"{0} is equal to {1}", firstTrim, secondTrim);
    return 0;
}
