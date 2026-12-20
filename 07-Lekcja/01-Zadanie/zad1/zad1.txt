#include <iostream>
#include <limits>
using namespace std;

template <typename T>
void pokaz(const char* nazwa) {
    cout << nazwa << ": " << sizeof(T) << " B, "
         << (long long)numeric_limits<T>::min() << " .. "
         << (long long)numeric_limits<T>::max() << "\n";
}

int main() {
    pokaz<char>("char");
    pokaz<short>("short");
    pokaz<int>("int");
    pokaz<long>("long");
    pokaz<long long>("long long");
    return 0;
}
