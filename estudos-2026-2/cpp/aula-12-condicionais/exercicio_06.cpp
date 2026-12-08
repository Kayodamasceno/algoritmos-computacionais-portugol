// Algoritmos Computacionais - 06: Desconto em compras
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double valor, taxa = 0;
    if (!(cin >> valor) || valor < 0) { cout << "Valor invalido.\n"; return 0; }
    if (valor >= 500) taxa = 0.15;
    else if (valor >= 300) taxa = 0.10;
    else if (valor >= 100) taxa = 0.05;
    double desconto = valor * taxa;
    cout << fixed << setprecision(2);
    cout << "Original: R$ " << valor << "\nDesconto: R$ " << desconto
         << "\nTotal: R$ " << valor - desconto << '\n';
    return 0;
}
