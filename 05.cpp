#include <iostream>
#include <cstring>
using namespace std;

// Function to count words
int countWords(char text[]) {
    int count = 0;

    for (int i = 0; i < strlen(text); i++) {
        if (text[i] != ' ' &&
            (i == 0 || text[i - 1] == ' ')) {
            count++;
        }
    }

    return count;
}

int main() {
    char text[200];

    cout << "Enter a sentence: ";
    cin.getline(text, 200);

    cout << "Total words: " << countWords(text);

    return 0;
}
