#include <iostream>

using namespace std;

int main()
{
int liczba;
int suma = 0;
int licznik = 0;
int max_val, min_val;
bool pierwsza = true;

cout<< "podawaj liczby, gdy wpiszesz 0 to zakonczysz program" << endl;

do{
    cout<< "podaj liczbe: " ;
    cin >> liczba;

    if(liczba != 0){
        if(pierwsza){
            max_val = liczba;
            min_val = liczba;
            pierwsza = false;
        }
        else{
            if(liczba > max_val) max_val = liczba;
            if(liczba < min_val) min_val = liczba;
        }
        suma += liczba;
        licznik++;
    }
} while(liczba != 0);

if(licznik == 0){
    cout<< "nie podano rzadnych liczb" ;
    return 0;
}

double srednia = static_cast<double>(suma) / licznik;


cout << "Najwiêksza liczba: " << max_val << endl;
cout << "Najmniejsza liczba: " << min_val << endl;
cout << "Suma: " << suma << endl;
cout << "Œrednia: " << fixed << srednia << endl;

}
