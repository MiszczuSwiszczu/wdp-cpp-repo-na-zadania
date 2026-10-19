#include <iostream>

using namespace std;

int main()
{
    int a, b, c;
    cout << "podaj liczbe a, b i c: " << endl;
    cin >> a >> b >> c;
    cout << a + b + c << endl;
    cout << a - b << endl;
    cout << a * c << endl;
    cout << static_cast<float>(c) / b << endl;
    return 0;
}
