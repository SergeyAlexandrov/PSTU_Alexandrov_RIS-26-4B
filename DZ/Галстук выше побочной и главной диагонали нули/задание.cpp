#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, ".65001");
    const int N=9;
    string a[N][N]; // масив типа стриг так как потом вставляем строку целиком

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (i == j || i + j == N - 1) {
                a[i][j] = ".";   // диагонали типо [2][2] и тд а также  [0][8] и [1][7]  
            }
            else if (i < j && i + j < N - 1) { // выше главной и побочной значит 0
                a[i][j] = "0";   // верх
            }
            else {
                a[i][j] = "1";   ;   // всё остальное кроме треуга сверху
            }
        }
    }

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}