#include <iostream>
using namespace std;

void mergeSorted(const int* a, int n,
                 const int* b, int m,
                 int* out)
{
    const int* pa = a;
    const int* pb = b;
    int* pout = out;

    while (pa < a + n && pb < b + m) {
        if (*pa < *pb) {
            *pout = *pa;
            pa++;
        } else {
            *pout = *pb;
            pb++;
        }
        pout++;
    }


    while (pa < a + n) {
        *pout = *pa;
        pa++;
        pout++;
    }


    while (pb < b + m) {
        *pout = *pb;
        pb++;
        pout++;
    }
}

int main() {
    int n, m;
    cin >> n;

    int* a = new int[n];
    for (int i = 0; i < n; i++)
        cin >> a[i];

    cin >> m;

    int* b = new int[m];
    for (int i = 0; i < m; i++)
        cin >> b[i];

    int* out = new int[n + m];

    mergeSorted(a, n, b, m, out);

    for (int i = 0; i < n + m; i++)
        cout << out[i];


    delete[] a;
    delete[] b;
    delete[] out;

    return 0;
}
