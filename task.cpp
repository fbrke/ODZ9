#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    int n, m, k;

    cout << "Введите размеры матриц n, m, k: ";
    cin >> n >> m >> k;

    int A[100][100], B[100][100], C[100][100];

    cout << "Введите элементы матрицы A (" << n << "x" << m << "): ";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> A[i][j];
        }
    }

    cout << "Введите элементы матрицы B (" << m << "x" << k << "): ";
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < k; j++) {
            cin >> B[i][j];
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < k; j++) {
            C[i][j] = 0;
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < k; j++) {
            for (int t = 0; t < m; t++) {
                C[i][j] += A[i][t] * B[t][j];
            }
        }
    }

    cout << "Результат умножения матриц C (" << n << "x" << k << "): \n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < k; j++) {
            cout << C[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}