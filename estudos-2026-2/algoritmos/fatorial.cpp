#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Digite um numero de 0 a 20: ";
    if (!(cin >> n) || n < 0 || n > 20) {
        cout << "Valor invalido.\n";
        return 0;
    }
    unsigned long long fatorial = 1;
    for (int i = 2; i <= n; i++) {
        fatorial *= i;
    }
    cout << "Fatorial de " << n << ": " << fatorial << '\n';
    return 0;
}
