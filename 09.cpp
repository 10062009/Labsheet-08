#include <iostream>
using namespace std;

// Function to swap two numbers
void swapNumbers(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int first, second;

    cout << "Enter first number: ";
    cin >> first;

    cout << "Enter second number: ";
    cin >> second;

    // Call swap function
    swapNumbers(first, second);

    cout << "After swapping:" << endl;
    cout << "First number = " << first << endl;
    cout << "Second number = " << second;

    return 0;
}
