#include <iostream>
#include <locale.h>
using namespace std;

int main()
{
    // Объявление переменных
    int n, i, j, key;
    int arr[100];

    // Подключение русского языка
    setlocale(LC_ALL, ".65001");

    cout << "Сортировка вставками" << endl;
    cout << "Введите количество элементов (не больше 100): ";
    cin >> n;

    cout << "Введите элементы массива:" << endl;
    for (i = 0; i < n; i++)
    {
        cout << "arr[" << i << "] = ";
        cin >> arr[i];
    }

    // Сортировка вставками
    for (i = 1; i < n; i++)
    {
        key = arr[i];
        j = i - 1;
        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }

    cout << "Отсортированный массив:" << endl;
    for (i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    system("pause");
    return 0;
}
