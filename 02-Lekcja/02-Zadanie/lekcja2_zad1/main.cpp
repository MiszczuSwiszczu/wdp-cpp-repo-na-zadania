#include <iostream>

using namespace std;

int main() {
    int a, b, c;

    // Wczytanie trzech liczb ca³kowitych
    cout << "Podaj trzy liczby ca³kowite (pierwsza, druga i trzecia): ";
    cin >> a >> b >> c;

    // 1. Suma wszystkich trzech liczb
    int suma = a + b + c;
    cout << "Suma wszystkich liczb: " << suma << endl;

    // 2. Ró¿nica pierwszej i drugiej liczby (a - b)
    int roznica = a - b;
    cout << "Ró¿nica pierwszej i drugiej liczby: " << roznica << endl;

    // 3. Iloczyn pierwszej i trzeciej liczby (a * c)
    int iloczyn = a * c;
    cout << "Iloczyn pierwszej i trzeciej liczby: " << iloczyn << endl;

    // 4. Iloraz trzeciej i drugiej liczby (c / b)
    // U¿ywamy rzutowania na double, aby uzyskaæ dok³adny wynik u³amkowy,
    // mimo ¿e liczby s¹ ca³kowite.
    double iloraz = static_cast<double>(c) / b;
    cout << "Iloraz trzeciej i drugiej liczby: " << iloraz << endl;

    return 0;
}
