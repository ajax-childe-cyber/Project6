#include <iostream>
#include <Windows.h>
#include <string>
#include <io.h>
#include <fcntl.h>

void Getline(std::wstring& str)
{
    std::getline(std::wcin, str, L'\n');
}

int add(int a, int b)
{ 
    return a + b; 
}
int sub(int a, int b) 
{ 
    return a - b; 
}
int mul(int a, int b) 
{ 
    return a * b; 
}

int main()
{
    _setmode(_fileno(stdin), _O_U16TEXT);
    _setmode(_fileno(stdout), _O_U16TEXT);

    int (*func[3])(int, int) = { add, sub, mul };

    std::wstring input;
    std::wcout << L"Выберите операцию (+, -, *): ";
    Getline(input);

    int choice;

    if (input == L"+")
    {
        choice = 0;   
    }
    else if (input == L"-")
    {
        choice = 1;   
    }
    else if (input == L"*")
    {
        choice = 2;   
    }
    else
    {
        std::wcout << L"Неверный выбор" << L"\n\n";
        return 1;
    }

    std::wcout << L"Результат: " << func[choice](42, 5) << L"\n\n";
    return 0;
}
