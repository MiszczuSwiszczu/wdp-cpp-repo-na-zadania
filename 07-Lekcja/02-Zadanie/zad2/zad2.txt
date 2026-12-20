
#include <iostream>

using namespace std;

int main() {
    constexpr double pi = 3.14159265358979323846;
    double r;

    cout << "Podaj promien kola: ";
    cin >> r;

    if (r < 0) {
        cout << "Blad: promien nie moze byc ujemny." << endl;
    } else {
        double obwod = 2.0 * pi * r;
        double pole = pi * r * r;
        cout << "Obwod: " << obwod << endl;
        cout << "Pole: " << pole << endl;
    }

    return 0;
}
