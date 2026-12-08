#include <iostream>
using namespace std;

// Car class
class Car {
    string brand;
    float price;

public:
    // Function to input car details
    void input() {
        cout << "Enter car brand: ";
        cin >> brand;

        cout << "Enter car price: ";
        cin >> price;
    }

    // Function to display car details
    void display() {
        cout << "Brand: " << brand << endl;
        cout << "Price: " << price << endl;
    }
};

int main() {
    Car car1, car2;

    cout << "Enter first car details:\n";
    car1.input();

    cout << "\nEnter second car details:\n";
    car2.input();

    cout << "\nFirst Car Information:\n";
    car1.display();

    cout << "\nSecond Car Information:\n";
    car2.display();

    return 0;
}
