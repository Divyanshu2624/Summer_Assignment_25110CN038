#include <iostream>
using namespace std;

int main() {
    int a, b, x, y, gcd;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    x = a;
    y = b;

    // Find GCD using Euclidean Algorithm
    while (y != 0) {
        int temp = y;
        y = x % y;
        x = temp;
    }

    gcd = x;

    // Find LCM
    long long lcm = (long long)a * b / gcd;

    cout << "LCM = " << lcm << endl;

    return 0;
}