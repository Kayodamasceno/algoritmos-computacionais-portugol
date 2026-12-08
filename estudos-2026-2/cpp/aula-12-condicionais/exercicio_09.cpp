// Algoritmos Computacionais - 09: Autenticacao didatica
#include <iostream>
using namespace std;

int main() {
    int codigo, ativo;
    if (!(cin >> codigo >> ativo) || (ativo != 0 && ativo != 1)) {
        cout << "Entrada invalida.\n"; return 0;
    }
    // Codigo fixo apenas para praticar operadores logicos.
    if (codigo == 1234 && ativo == 1) cout << "Acesso autorizado.\n";
    else cout << "Acesso negado.\n";
    return 0;
}
