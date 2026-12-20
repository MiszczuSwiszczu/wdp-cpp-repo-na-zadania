
#include <iostream>
using namespace std;

int main() {
    int a = 0, b = 0, wynik = 0, wybor;
    char op;

    while (true) {
        cout << "\n1. Zmien a (" << a << ")  2. Zmien b (" << b << ")  3. Dzialanie  4. Wynik  5. Koniec\n> ";
        cin >> wybor;

        if (wybor == 1) cin >> a;
        else if (wybor == 2) cin >> b;
        else if (wybor == 3) {
            cin >> op;
            switch (op) {
                case '+': wynik = a + b; break;
                case '-': wynik = a - b; break;
                case '*': wynik = a * b; break;
                case '/': if (b != 0) wynik = a / b; else cout << "Blad: zero\n"; break;
                case '%': if (b != 0) wynik = a % b; else cout << "Blad: zero\n"; break;
                default: cout << "Zly znak\n";
            }
        }
        else if (wybor == 4) cout << "Wynik: " << wynik << "\n";
        else if (wybor == 5) break;
        else cout << "Zla opcja\n";
    }
    return 0;
}

