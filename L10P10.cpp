#include <iostream>
using namespace std;
int main() {
    int temps[31];
    for (int i = 0; i < 31; i++) {
        cin >> temps[i];
    }
    int temp;
    cin >> temp;
    int *ptr = temps;
    for (int i = 0; i < 31; i++) {
        if (*(ptr + i) < temp) {
            cout << i + 1;
            return 0;
        }
    }
    return 0;
}