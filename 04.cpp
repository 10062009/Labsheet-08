#include <iostream>
#include <cstring>
using namespace std;

// Function to copy string
void copyString(char source[], char destination[]) {
    strcpy(destination, source);
}

int main() {
    char source[100], destination[100];

    cout << "Enter a string: ";
    cin.getline(source, 100);

    copyString(source, destination);

    cout << "Original string: " << source << endl;
    cout << "Copied string: " << destination;

    return 0;
}
