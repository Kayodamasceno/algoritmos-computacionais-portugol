// Algoritmos Computacionais - 01: Classificacao de numeros
#include <iostream>
using namespace std;

int main() {
    int n;
    if (!(cin >> n)) return 0;
    if (n > 0) cout << "Numero positivo.\n";
    else if (n < 0) cout << "Numero negativo.\n";
    else cout << "Igual a zero.\n";
    return 0;
}
