#include <iostream>
using namespace std;

int main() {
    int num, count = 0;
    cin >> num;

    while (num > 0) {
        if (num % 2 == 1)
            count++;
        num /= 2;
    }

    cout << "Set Bits = " << count;

    return 0;
}