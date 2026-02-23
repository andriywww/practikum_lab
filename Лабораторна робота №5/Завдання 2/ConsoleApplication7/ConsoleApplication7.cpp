#include "pch.h"
using namespace System;

int main(array<System::String^>^ args)
{
    Console::OutputEncoding = System::Text::Encoding::UTF8;


    int N = 0;
    while (true)
    {
        try
        {
            Console::Write(L"Введи кількість чисел N: ");
            N = Int32::Parse(Console::ReadLine());
            if (N <= 0)
            {
                Console::WriteLine(L"Кількість чисел повинна бути більшою за 0!!!");
                continue;
            }
            break;
        }
        catch (FormatException^)
        {
            Console::WriteLine(L"Потрібно ввести ціле число!");
        }
        catch (OverflowException^)
        {
            Console::WriteLine(L"Введене число занадто велике або мале!");
        }
    }

    array<double>^ x = gcnew array<double>(N);

    Random^ rnd = gcnew Random();
    for (int j = 0; j < N; j++)
        x[j] = Math::Round(1.0 + rnd->NextDouble() * 4.0, 2);

    Console::WriteLine(L"\nЗгенеровані числа ", N);
    for (int j = 0; j < N; j++)
        Console::Write(L"x{0}={1:F2}  ", j + 1, x[j]);
    Console::WriteLine();

    array<double, 2>^ A = gcnew array<double, 2>(N, N);

    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            A[i, j] = Math::Pow(x[j], i);

    Console::WriteLine(L"\nОтримана матриця (рядок i = x^i):");

    Console::Write(L"{0,-7}", L"");
    for (int j = 0; j < N; j++)
        Console::Write(L"{0,10}", String::Format("x{0}", j + 1));
    Console::WriteLine();
    Console::WriteLine(gcnew String('-', 7 + N * 10));

    for (int i = 0; i < N; i++)
    {
        Console::Write(L"{0,-7}", String::Format("x^{0}", i));
        for (int j = 0; j < N; j++)
            Console::Write(L"{0,10:F2}", A[i, j]);
        Console::WriteLine();
    }
    Console::WriteLine(gcnew String('-', 7 + N * 10));

    Console::ReadKey();
    return 0;
}