// Algoritmos Computacionais - 12: Bloco de positivos
#include <iostream>
using namespace std;

int main() {
    int n; cin >> n;
    static int v[100000];
    for (int i = 0; i < n; i++) cin >> v[i];
    int atual = 0, maior = 0;
    for (int i = 0; i < n; i++) {
        if (v[i] > 0) atual++;
        else atual = 0;
        if (atual > maior) maior = atual;
    }
    cout << maior << '\n';
    return 0;
}
