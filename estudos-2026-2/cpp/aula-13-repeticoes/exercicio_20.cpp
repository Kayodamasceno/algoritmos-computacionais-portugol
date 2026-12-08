// Algoritmos Computacionais - 20: Primos em um intervalo
#include <iostream>
using namespace std;

int main() {
    int inicio, fim;
    if (!(cin >> inicio >> fim) || inicio > fim) { cout << "Intervalo invalido.\n"; return 0; }
    int quantidade = 0;
    cout << "Numeros primos:";
    for (long long n = inicio < 2 ? 2 : inicio; n <= fim; n++) {
        bool primo = true;
        for (long long d = 2; d <= n / d; d++) {
            if (n % d == 0) { primo = false; break; }
        }
        if (primo) { cout << ' ' << n; quantidade++; }
    }
    cout << "\nQuantidade de primos: " << quantidade << '\n';
    return 0;
}
