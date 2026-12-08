// Algoritmos Computacionais - 15: Soma de naturais
#include <iostream>
using namespace std;

int main() {
    int n;
    if (!(cin >> n) || n <= 0) { cout << "Valor invalido.\n"; return 0; }
    long long soma = 0, i = 1;
    while (i <= n) { soma += i; i++; }
    cout << "Soma: " << soma << '\n';
    return 0;
}
