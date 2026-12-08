// Algoritmos Computacionais - 04: Maior pontuacao
#include <iostream>
using namespace std;

int main() {
    int n; cin >> n;
    static int v[100000];
    for (int i = 0; i < n; i++) cin >> v[i];
    int pos = 0;
    for (int i = 1; i < n; i++) if (v[i] > v[pos]) pos = i;
    cout << v[pos] << ' ' << pos + 1 << '\n';
    return 0;
}
