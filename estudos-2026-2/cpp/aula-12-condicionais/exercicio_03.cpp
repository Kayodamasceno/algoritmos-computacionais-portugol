// Algoritmos Computacionais - 03: Maioridade
#include <iostream>
using namespace std;

int main() {
    int idade;
    if (!(cin >> idade) || idade < 0) cout << "Idade invalida.\n";
    else if (idade >= 18) cout << "Maior de idade.\n";
    else cout << "Menor de idade.\n";
    return 0;
}
