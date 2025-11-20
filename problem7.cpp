#include <iostream>
using namespace std;

int* findMax(int* arr, int size) {
    int* p = arr;
    int* maxPtr = arr;

    for (int i = 0; i < size; i++, p++) {
        if (*p > *maxPtr) {
            maxPtr = p;
        }
    }

    return maxPtr;
}

int main() {
    int size;
    cin >> size;

    int* arr = new int[size];

    for (int i = 0; i < size; i++)
        cin >> arr[i];

    int* p = findMax(arr, size);
    cout << *p << endl;

    delete[] arr;
    return 0;
}
