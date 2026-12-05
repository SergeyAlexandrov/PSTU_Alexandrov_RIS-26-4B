#include <iostream>
#include <cstdlib>
#include <ctime>
#include <clocale>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    srand(time(0));
    int n, sum = 0;

    cout << "Введите размер массива: ";
    cin >> n;

    int* a = new int[n];

    for (int i = 0; i < n; i++) {
        a[i] = rand() % 100;
    }

    cout << "Массив: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;

    for (int i = 0; i < n; i++) {
        sum += a[i];
    }
    cout << "Сумма: " << sum << endl;

    delete[] a;
    return 0;
}
