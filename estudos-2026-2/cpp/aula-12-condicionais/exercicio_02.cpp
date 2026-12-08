// Algoritmos Computacionais - 02: Par ou impar
#include <iostream>
using namespace std;

int main() {
    int n;
    if (!(cin >> n)) return 0;
    if (n % 2 == 0) cout << "Numero par.\n";
    else cout << "Numero impar.\n";
    return 0;
}
