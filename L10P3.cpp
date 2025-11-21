#include <iostream>
using namespace std;
int main() {
    int a, b;
    cin >> a >> b;
    int *ptrA = &a, *ptrB = &b;
    cout << *ptrA << " " << *ptrB;
    return 0;
}