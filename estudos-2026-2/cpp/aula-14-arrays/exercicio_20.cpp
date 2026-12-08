// Algoritmos Computacionais - 20: Subvetor de soma zero
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n; cin >> n;
    // Prefixos iguais indicam que a soma entre eles e zero.
    static long long prefixo[100001] = {};
    for (int i = 1; i <= n; i++) { int x; cin >> x; prefixo[i] = prefixo[i-1]+x; }
    sort(prefixo, prefixo+n+1);
    bool existe = false;
    for (int i = 1; i <= n; i++) if (prefixo[i] == prefixo[i-1]) existe = true;
    cout << (existe ? "SIM" : "NAO") << '\n';
    return 0;
}
