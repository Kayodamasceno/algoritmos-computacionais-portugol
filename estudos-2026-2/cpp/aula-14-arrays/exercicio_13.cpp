// Algoritmos Computacionais - 13: Frequencia de votos
#include <iostream>
using namespace std;

int main() {
    int n, k; cin >> n >> k;
    static int v[100000];
    for (int i = 0; i < n; i++) cin >> v[i];
    int votos[1001] = {};
    for (int i = 0; i < n; i++) votos[v[i]]++;
    int vencedor = 1;
    for (int i = 2; i <= k; i++) if (votos[i] > votos[vencedor]) vencedor = i;
    cout << vencedor << ' ' << votos[vencedor] << '\n';
    return 0;
}
