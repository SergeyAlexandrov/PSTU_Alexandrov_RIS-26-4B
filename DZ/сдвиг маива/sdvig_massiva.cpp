#include <iostream>
#include <clocale>
using namespace std;

int main()
{
    setlocale(LC_ALL, ".65001");

    int a[100];
    int n, k, i, j, first;

    cout << "Введите количество элементов (не больше 100): ";
    cin >> n;
    cout << "Введите элементы массива:" << endl;
    for (i = 0; i < n; i++)
        cin >> a[i];
    cout << "На сколько позиций сдвинуть влево: ";
    cin >> k;

    // внешний цикл: каждый проход сдвигает массив влево на одну позицию
    for (i = 0; i < k; i++)
    {
        first = a[0];                       // запоминаем первый элемент
        for (j = 0; j < n - 1; j++)
            a[j] = a[j + 1];                 // остальные сдвигаем влево
        a[n - 1] = first;              // первый элемент уходит в конец
    }

    cout << "Результат:" << endl;
    for (i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;

    return 0;
}
