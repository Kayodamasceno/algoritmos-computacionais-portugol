// Algoritmos Computacionais - 16: Soma por intervalo
#include <iostream>
using namespace std;

int main() {
    int n, q; cin >> n >> q;
    static long long prefixo[100001] = {};
    for (int i = 1; i <= n; i++) { int x; cin >> x; prefixo[i] = prefixo[i-1] + x; }
    while (q--) { int l, r; cin >> l >> r; cout << prefixo[r] - prefixo[l-1] << '\n'; }
    return 0;
}
