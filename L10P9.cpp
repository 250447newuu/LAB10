#include <iostream>
using namespace std;
int main() {
    int a, b, c;
    cin >> a >> b >> c;
    int *ptrA = &a, *ptrB = &b, *ptrC = &c;
    int *min = ptrA;
    if (*ptrB < *min) min = ptrB;
    if (*ptrC < *min) min = ptrC;
    cout << *min;
    return 0;
}