#include <iostream>
using namespace std;

void avg(const double* arr, int size, double* result) {
    const double* p = arr;
    double sum = 0;

    for (int i = 0; i < size; i++, p++) {
        sum += *p;
    }

    *result = sum / size;
}

int main() {
    int size;
    cin >> size;

    double* arr = new double[size];

    for (int i = 0; i < size; i++)
        cin >> arr[i];

    double answer;
    avg(arr, size, &answer);

    cout << answer << endl;

    delete[] arr;
    return 0;
}
