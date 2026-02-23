#include "pch.h"
using namespace System;

int main(array<System::String^>^ args)
{
    Console::OutputEncoding = System::Text::Encoding::UTF8;

    int n = 0;
    while (true)
    {
        try
        {
            Console::Write(L"Введи кількість електроустановок n: ");
            n = Int32::Parse(Console::ReadLine());
            if (n <= 0)
            {
                Console::WriteLine(L"Кількість установок повинна бути більшою за 0!!!");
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

    int N = 0;
    while (true)
    {
        try
        {
            Console::Write(L"Введи кількість років спостережень N: ");
            N = Int32::Parse(Console::ReadLine());
            if (N <= 0)
            {
                Console::WriteLine(L"Кількість років повинна бути більшою за 0!!!");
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
    array<int>^ T = gcnew array<int>(N);
    array<int>^ m = gcnew array<int>(N);
    array<double>^ omega = gcnew array<double>(N);

    for (int i = 0; i < N; i++)
        T[i] = i + 1;
    Random^ rnd = gcnew Random();
    for (int i = 0; i < N; i++)
        m[i] = rnd->Next(1, 51);

    Console::WriteLine(L"Кількість відмов m для кожного року:");
    for (int i = 0; i < N; i++)
        Console::Write(L"T{0}={1}  ", T[i], m[i]);
    Console::WriteLine();

    for (int i = 0; i < N; i++)
        omega[i] = (double)m[i] / ((double)n * T[i]);
    Console::WriteLine(L"\nТаблиця зміни частоти відмов електроустановок:");
    Console::WriteLine(L"_____________________________________________________");
    Console::WriteLine(L"{0,-8} {1,-12} {2,-12} {3}", L"T (рік)", L"m (відмов)", L"n * T", L"ω (відм/рік)");
    Console::WriteLine(L"_____________________________________________________");

    for (int i = 0; i < N; i++)
    {
        Console::WriteLine(L"{0,-8} {1,-12} {2,-12} {3:F6}",
            T[i], m[i], n * T[i], omega[i]);
    }

    Console::WriteLine(L"_____________________________________________________");

    int maxIdx = 0, minIdx = 0;
    for (int i = 1; i < N; i++)
    {
        if (omega[i] > omega[maxIdx]) maxIdx = i;
        if (omega[i] < omega[minIdx]) minIdx = i;
    }

    Console::WriteLine(L"\nМаксимальна частота відмов: ω = {0:F6} (T = {1} рік, m = {2})",
        omega[maxIdx], T[maxIdx], m[maxIdx]);
    Console::WriteLine(L"Мінімальна частота відмов:  ω = {0:F6} (T = {1} рік, m = {2})",
        omega[minIdx], T[minIdx], m[minIdx]);

    Console::ReadKey();
    return 0;
}
