#include <iostream>
using namespace std;

int main() {

    int number, count, i;
    cout << "Enter a number: ";
    cin >> number;

    // 1. FOR LOOP
    count = 0;
    for (i = 1; i <= number; i++) {
        if (number % i == 0) {
            cout << i << endl;
            count++;
        }
    }
    cout << "COUNT: " << count << endl;

    // 2. WHILE LOOP
    i = 1;
    count = 0;
    while (i <= number) {
        if (number % i == 0) {
            cout << i << endl;
            count++;
        }
        i++;
    }
    cout << "COUNT: " << count << endl;

    // 3. DO-WHILE LOOP
    i = 1;
    count = 0;
    do {
        if (number % i == 0) {
            cout << i << endl;
            count++;
        }
        i++;
    } while (i <= number);
    cout << "COUNT: " << count << endl;

    return 0;
}