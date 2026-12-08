#include <iostream>
using namespace std;

// Calculator class
class Calculator {
public:
    // Function for integer addition
    int add(int a, int b) {
        return a + b;
    }

    // Function for decimal addition
    double add(double a, double b) {
        return a + b;
    }
};

int main() {
    Calculator calc;

    cout << "Integer addition: "
         << calc.add(10, 20) << endl;

    cout << "Decimal addition: "
         << calc.add(10.5, 20.5);

    return 0;
}
