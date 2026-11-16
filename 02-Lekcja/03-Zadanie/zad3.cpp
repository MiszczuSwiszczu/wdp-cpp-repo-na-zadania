#include <iostream>

using namespace std;

int main() {
    double a, b;

    cout << "Podaj pierwsza liczbe: ";
    cin >> a;

    cout << "Podaj drugia liczb (rozna od zera): ";
    cin >> b;

    cout << "Wyniki obliczen:" << endl;
    cout << "Suma (" << a << " + " << b << ") = " << a + b << endl;
    cout << "Roznica (" << a << " - " << b << ") = " << a - b << endl;
    cout << "Iloczyn (" << a << " * " << b << ") = " << a * b << endl;
    cout << "Iloraz (" << a << " / " << b << ") = " << a / b << endl;

    return 0;
}
