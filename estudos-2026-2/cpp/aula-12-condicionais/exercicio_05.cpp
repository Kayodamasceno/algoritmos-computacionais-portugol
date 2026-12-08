// Algoritmos Computacionais - 05: Situacao academica
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double n1, n2;
    if (!(cin >> n1 >> n2) || n1 < 0 || n1 > 10 || n2 < 0 || n2 > 10) {
        cout << "Nota invalida.\n";
        return 0;
    }
    double media = (n1 + n2) / 2;
    cout << "Media: " << fixed << setprecision(2) << media << '\n';
    if (media >= 7) cout << "Aprovado.\n";
    else if (media >= 4) cout << "Recuperacao.\n";
    else cout << "Reprovado.\n";
    return 0;
}
