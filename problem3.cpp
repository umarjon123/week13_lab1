#include <iostream>
using namespace std;

int countValid(int*arr[],int size) {
    int count=0;
    int**p=arr;
    for (int i=0;i<size;i++,p++) {
        if (*p!=nullptr)
            count++;
    }
    return count;
}
int main() {
    int size;
    cin>>size;
    int *arr[size];
    for (int i=0;i<size;i++) {
        int x;
        cin>>x;
        if (x==0) {
            arr[i]=nullptr;
        }else {
            arr[i]=new int(x);
        }
    }
    cout<<countValid(arr,size)<<endl;
    return 0;
}