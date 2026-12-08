// Algoritmos Computacionais - 07: Faixa etaria
#include <iostream>
using namespace std;

int main() {
    int idade;
    if (!(cin >> idade) || idade < 0) cout << "Idade invalida.\n";
    else if (idade <= 11) cout << "Crianca\n";
    else if (idade <= 17) cout << "Adolescente\n";
    else if (idade <= 59) cout << "Adulto\n";
    else cout << "Idoso\n";
    return 0;
}
