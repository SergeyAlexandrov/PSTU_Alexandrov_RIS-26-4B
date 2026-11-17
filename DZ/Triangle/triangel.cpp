#include <iostream>
#include <clocale>
#include <string>
using namespace std;

int main()
{
    setlocale(LC_ALL, ".65001");
    wstring s2 = L"привет";

    wcout << s2.length() << endl;   // 6

    return 0;
}