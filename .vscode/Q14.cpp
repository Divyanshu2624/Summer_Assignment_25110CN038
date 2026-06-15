#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    if (n == 0) {
        cout << "Nth Fibonacci Term = 0";
    }
    else if (n == 1) {
        cout << "Nth Fibonacci Term = 1";
    }
    else {
        int a = 0, b = 1, c;

        for (int i = 2; i <= n; i++) {
            c = a + b;
            a = b;
            b = c;
        }

        cout << "Nth Fibonacci Term = " << b;
    }

    return 0;
}
