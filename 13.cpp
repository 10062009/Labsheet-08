#include <iostream>
using namespace std;

// Base class
class Person {
protected:
    string name;
    int age;

public:
    void inputPerson() {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter age: ";
        cin >> age;
    }
};

// Derived class
class Student : public Person {
    float marks;

public:
    void inputStudent() {
        inputPerson();

        cout << "Enter marks: ";
        cin >> marks;
    }

    // Display all details
    void display() {
        cout << "\nStudent Details\n";
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Marks: " << marks;
    }
};

int main() {
    Student s1;

    s1.inputStudent();
    s1.display();

    return 0;
}
