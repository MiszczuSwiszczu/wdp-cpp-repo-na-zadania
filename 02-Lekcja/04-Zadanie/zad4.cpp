#include <iostream>

using namespace std;

int main() {

    int calkowite_sekundy = 0;
    int minuty = 0;
    int reszta_sekund = 0;


    cout << "Podaj liczbe sekund: ";
    cin >> calkowite_sekundy;


    minuty = calkowite_sekundy / 60;
    reszta_sekund = calkowite_sekundy % 60;

    cout << calkowite_sekundy << " sekund to " << minuty << " minut i " << reszta_sekund << " sekund." << endl;

    return 0;
}
