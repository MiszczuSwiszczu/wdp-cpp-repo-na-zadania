#include <iostream>

using namespace std;

int main()
{
int n;
int suma = 0;
cout << "Podaj n: " ;
cin >> n;

for(int i = 0;i < n; i++){
    suma += i;
}

cout<< suma ;
    return 0;
}
