#include <iostream>
using namespace std;

void printIfValid(int* p) {
    if (p == nullptr)
        cout << "null";
    else
        cout << *p;
}

int main() {
    string a, b;
    cin >> a >> b;

    int* p1 = nullptr;
    int* p2 = nullptr;

    if (a != "n")
        p1 = new int(stoi(a));

    if (b != "n")
        p2 = new int(stoi(b));

    printIfValid(p1);
    cout << ", ";
    printIfValid(p2);

    return 0;
}
