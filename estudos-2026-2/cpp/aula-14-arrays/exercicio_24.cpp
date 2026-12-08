// Algoritmos Computacionais - 24: Pares com soma alvo
#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main() {
    int n; long long alvo; cin >> n >> alvo;
    vector<int> v(n);
    for (int i = 0; i < n; i++) cin >> v[i];
    sort(v.begin(), v.end());
    int i = 0, j = n-1;
    bool existe = false;
    while (i < j) {
        long long soma = 1LL*v[i]+v[j];
        if (soma == alvo) { existe = true; break; }
        if (soma < alvo) i++;
        else j--;
    }
    cout << (existe ? "SIM" : "NAO") << '\n';
    return 0;
}
