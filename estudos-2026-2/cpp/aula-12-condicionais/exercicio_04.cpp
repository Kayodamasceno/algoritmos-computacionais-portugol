// Algoritmos Computacionais - 04: Maior de tres numeros
#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    if (!(cin >> a >> b >> c)) return 0;
    if (a >= b && a >= c) cout << "Maior numero: " << a << '\n';
    else if (b >= a && b >= c) cout << "Maior numero: " << b << '\n';
    else cout << "Maior numero: " << c << '\n';
    return 0;
}
