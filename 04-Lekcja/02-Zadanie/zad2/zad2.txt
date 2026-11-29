#include <iostream>

using namespace std;

int main()
{
int n;
double suma = 0.0;
cout<<"podaj liczbe n: " ;
cin>> n;

for(int i = 0 ;i < n; i++){
    double liczba;
    cout << "podaj " << (i + 1) << " liczbe: ";
    cin >> liczba;
    suma += liczba;
}
double srednia = suma / n;
cout << suma <<endl;
cout << srednia << endl;

return 0;
}

