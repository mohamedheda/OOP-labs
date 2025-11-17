#include <iostream>

using namespace std;

void reverseInput() {
    char c;
    cin.get(c);

    if (c != '\n') {
        reverseInput();
        cout << c;
    }
}

int main() {
    cout << "Enter text: ";
    reverseInput();
    cout << endl;
    return 0;
}
