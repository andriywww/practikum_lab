#include "pch.h" 

using namespace System;

int main(array<System::String^>^ args)
{

    Console::OutputEncoding = System::Text::Encoding::UTF8;
    Console::InputEncoding = System::Text::Encoding::UTF8;

    Console::Write("Enter first line: ");
    String^ firstLine = Console::ReadLine();
    Console::Write("Enter second line: ");
    String^ secondLine = Console::ReadLine();
    if (firstLine->Length > secondLine->Length)
        Console::WriteLine("First line is longer.");
    else if (firstLine->Length < secondLine->Length)
        Console::WriteLine("Second line is longer.");
    else
        Console::WriteLine("Lines have the same length.");
    return 0;
}