#include <iostream>
#include <string>
using namespace std;

int main() {
    string a, c;
    int b;

    // 1. Read the first multi-word string
    getline(cin, a);

    // 2. Read the integer
    cin >> b;

    // 3. Discard the leftover '\n' from the input buffer
    cin.ignore();

    // 4. Read the second multi-word string
    getline(cin, c);

    // 5. Print all variables in order
    cout << a << "\n";
    cout << b << "\n";
    cout << c << "\n";

    return 0;
}
