#include <iostream>
using namespace std;

int sum2D(int** m, int r, int c) {
    int sum = 0;
    int** prow = m;

    for (int i = 0; i < r; i++, prow++) {
        int* pcol = *prow;

        for (int j = 0; j < c; j++, pcol++) {
            sum += *pcol;
        }
    }

    return sum;
}

int main() {
    int r, c;
    cin >> r >> c;

    int** m = new int*[r];
    for (int i = 0; i < r; i++)
        m[i] = new int[c];

    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            cin >> m[i][j];

    cout << sum2D(m, r, c) << endl;

    for (int i = 0; i < r; i++)
        delete[] m[i];
    delete[] m;

    return 0;
}
