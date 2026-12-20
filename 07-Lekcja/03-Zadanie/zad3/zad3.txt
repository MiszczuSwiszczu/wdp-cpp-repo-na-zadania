#include <iostream>

using namespace std;

int stan = 0;

void zwieksz() {
    stan++;
}

void zmniejsz() {
    stan--;
}

int main() {
    zwieksz();
    zwieksz();
    zmniejsz();

    cout << "Aktualny stan: " << stan << endl;

    return 0;
}
//Dziwne zadanie!!!
