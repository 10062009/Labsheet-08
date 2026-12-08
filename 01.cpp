#include <iostream>
using namespace std;

// Function to check prime number
void checkPrime(int number) {
    bool prime = true;

    if (number <= 1)
        prime = false;

    for (int i = 2; i <= number / 2; i++) {
        if (number % i == 0) {
            prime = false;
            break;
        }
    }

    if (prime)
        cout << number << " is a Prime Number";
    else
        cout << number << " is not a Prime Number";
}

int main() {
    int number;

    cout << "Enter a number: ";
    cin >> number;

    checkPrime(number);

    return 0;
}
