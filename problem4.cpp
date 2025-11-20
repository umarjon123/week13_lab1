#include <iostream>
using namespace std;
void fixNeg(int* arr,int size) {
    int *p=arr;
    for (int i=0;i<size;i++,p++) {
        if (*p<0)
            *p=0;
    }
}

    int main() {
        int size;
        cin >> size;

        int* arr = new int[size];

        for (int i = 0; i < size; i++)
            cin >> arr[i];

        fixNeg(arr, size);

        for (int i = 0; i < size; i++)
            cout << arr[i];

        delete[] arr;
        return 0;
    }