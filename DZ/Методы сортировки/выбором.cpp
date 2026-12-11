#include <iostream>
#include <locale.h>
using namespace std;

int main()
{
    // Объявление переменных
    int n, i, j, minIndex, temp;
    int arr[100];

    // Подключение русского языка
    setlocale(LC_ALL, ".65001");

    cout << "Сортировка выбором" << endl;
    cout << "Введите количество элементов (не больше 100): ";
    cin >> n;

    cout << "Введите элементы массива:" << endl;
    for (i = 0; i < n; i++)
    {
        cout << "arr[" << i << "] = ";
        cin >> arr[i];
    }

    // Сортировка выбором
    for (i = 0; i < n - 1; i++)
    {
        minIndex = i;
        for (j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[minIndex])
            {
                minIndex = j;
            }
        }
        temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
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
