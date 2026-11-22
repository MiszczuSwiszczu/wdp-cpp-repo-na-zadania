#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    if (a > b) {
        cout << "Wieksza: " << a << endl;
        cout << "Mniejsza: " << b << endl;
        cout << "Relacja: " << b << " < " << a << endl;
    } else if (a < b) {
        cout << "Wieksza: " << b << endl;
        cout << "Mniejsza: " << a << endl;
        cout << "Relacja: " << a << " < " << b << endl;
    } else {
        cout << "Liczby s¹ rowne" << endl;
        cout << "Relacja: " << a << " == " << b << endl;
    }

    return 0;
}
