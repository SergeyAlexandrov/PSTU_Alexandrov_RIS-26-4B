#include <iostream>
#include <clocale>
#include <complex>
using namespace std;

int Symma(int n, int r) {
int symm = n + r;
return symm;
}

complex<double> Symma(complex<double> cn, complex<double> cr) { // complex<тип данных> имя_функции
    complex<double> symm = cn + cr;
    return symm;
}

int main()
{
    setlocale(LC_ALL, ".65001");

    int n = 12320;
    int r = -23120;
    complex<double> cn(-20.0, -6.0);
    complex<double> cr(30.0, 2.0);

cout << "Сумма целых чисел: " << Symma(n, r) << endl;
cout << "Сумма комплексных чисел: " << Symma(cn, cr) << endl;
return 0;
}