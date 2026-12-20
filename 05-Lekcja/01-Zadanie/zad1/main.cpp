
#include <iostream>

using namespace std;

int main() {
    int a;
    int b;
    char op;

    cout << "Podaj pierwsza liczbe: ";
    cin >> a;

    cout << "Podaj druga liczbe: ";
    cin >> b;

    cout << "Podaj znak dzialania (+, -, *, /, %): ";
    cin >> op;

    switch (op) {
        case '+':
            cout << "Wynik: " << (a + b) << endl;
            break;
        case '-':
            cout << "Wynik: " << (a - b) << endl;
            break;
        case '*':
            cout << "Wynik: " << (a * b) << endl;
            break;
        case '/':
            if (b == 0) {
                cout << "Blad: nie mozna dzielic przez zero." << endl;
            } else {
                cout << "Wynik: " << (a / b) << endl;
            }
            break;
        case '%':
            if (b == 0) {
                cout << "Blad: nie mozna dzielic przez zero." << endl;
            } else {
                cout << "Wynik: " << (a % b) << endl;
            }
            break;
        default:
            cout << "Nieznany znak dzialania." << endl;
            break;
    }

    return 0;
}

