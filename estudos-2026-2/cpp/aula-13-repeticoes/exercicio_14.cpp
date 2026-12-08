// Algoritmos Computacionais - 14: Numeros pares
#include <iostream>
using namespace std;

int main() {
    int quantidade = 0;
    for (int i = 1; i <= 100; i++) {
        if (i % 2 == 0) { cout << i << ' '; quantidade++; }
    }
    cout << "\nQuantidade: " << quantidade << '\n';
    return 0;
}
