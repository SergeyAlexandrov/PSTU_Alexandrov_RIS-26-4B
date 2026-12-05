#include <iostream>
#include <clocale>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    int n;
    cout << "Введите размер массива: ";
    cin >> n;

    int* a = new int[n];
    int* b = new int[n];

    cout << "Введите элементы массива: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            if (i == 0 || i == n - 1)
                b[i] = 0;
            else
                b[i] = a[i - 1] + a[i + 1];
        }
        else
            b[i] = a[i];
    }

    cout << "Результат: ";
    for (int i = 0; i < n; i++)
        cout << b[i] << " ";
    cout << endl;

    delete[] a;
    delete[] b;
    return 0;
}
