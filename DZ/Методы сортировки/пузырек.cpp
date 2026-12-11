#include <iostream>
#include <locale.h>
using namespace std;

int main()
{
    // Объявление переменных
    int n, i, j, temp;
    int arr[100];

    // Подключение русского языка
    setlocale(LC_ALL, ".65001");

    cout << "Сортировка пузырьком" << endl;
    cout << "Введите количество элементов (не больше 100): ";
    cin >> n;

    cout << "Введите элементы массива:" << endl;
    for (i = 0; i < n; i++)
    {
        cout << "arr[" << i << "] = ";
        cin >> arr[i];
    }

    // Сортировка пузырьком
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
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
