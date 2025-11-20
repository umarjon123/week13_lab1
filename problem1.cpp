#include <iostream>
using namespace std;

void settoHundered(int**p) {
    **p=100;
}

int main() {
    int x;
    cout<<"Enter a number: " <<endl;
    cin>>x;

    int*p=&x;
    settoHundered(&p);
    cout<<"Updated number is: "<<x<<endl;
    return 0;


}