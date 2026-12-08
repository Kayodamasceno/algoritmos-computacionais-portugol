// Algoritmos Computacionais - 05: Ordem invertida
#include <iostream>
using namespace std;

int main() {
    int n; cin >> n;
    static int v[100000];
    for (int i = 0; i < n; i++) cin >> v[i];
    for (int i = n-1; i >= 0; i--) cout << v[i] << (i == 0 ? '\n' : ' ');
    return 0;
}
