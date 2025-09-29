#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Input your number ";
    cin >> number;
    int divisor = 2;

    if (number <= 1) {
        cout << number << " is not a prime number" << endl;
    } else {
        while (number > divisor) {
            if (number%divisor==0) {
                break;
            };
            divisor++;
        };
    }

    if (divisor < number) {
        cout << number << " is not a prime number" << endl;
    } else {
        cout << number << " is a prime number" << endl;
    }


    return 0;
}