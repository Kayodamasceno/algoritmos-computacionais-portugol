// Algoritmos Computacionais - 17: Validacao com do while
#include <iostream>
#include <limits>
using namespace std;

int main() {
    int n = 0;
    do {
        cout << "Digite um numero entre 1 e 10: ";
        if (!(cin >> n)) {
            if (cin.eof()) return 0;
            cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n');
            n = 0;
        }
        if (n < 1 || n > 10) cout << "Valor invalido.\n";
    } while (n < 1 || n > 10);
    cout << "Valor aceito: " << n << '\n';
    return 0;
}
