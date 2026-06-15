#include <iostream>
using namespace std;

int main() {
    int start, end;

    cout << "Enter start and end: ";
    cin >> start >> end;

    cout << "Armstrong Numbers: ";

    for (int num = start; num <= end; num++) {
        int temp = num;
        int sum = 0, rem;

        while (temp > 0) {
            rem = temp % 10;
            sum += rem * rem * rem;
            temp /= 10;
        }

        if (sum == num)
            cout << num << " ";
    }

    return 0;
}