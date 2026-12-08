// Algoritmos Computacionais - 09: Diferenca maxima adjacente
#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    int n; cin >> n;
    static int v[100000];
    for (int i = 0; i < n; i++) cin >> v[i];
    int maior = 0;
    for (int i = 1; i < n; i++) {
        int dif = abs(v[i] - v[i-1]);
        if (dif > maior) maior = dif;
    }
    cout << maior << '\n';
    return 0;
}
