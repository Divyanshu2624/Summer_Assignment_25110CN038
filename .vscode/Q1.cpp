#include <iostream>
using namespace std;

int main() {
    int n;
    long long sum;

    cout << "Enter a number: ";
    cin >> n;

    sum = (long long)n * (n + 1) / 2;

    cout << "Sum of first " << n << " natural numbers = " << sum << endl;

    return 0;
}