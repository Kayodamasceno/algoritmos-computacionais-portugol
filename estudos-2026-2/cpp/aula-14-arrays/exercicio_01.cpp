// Algoritmos Computacionais - 01: Primeiro e ultimo
#include <iostream>
using namespace std;

int main() {
    int n; cin >> n;
    static int v[100000];
    for (int i = 0; i < n; i++) cin >> v[i];
    cout << v[n-1] - v[0] << '\n';
    return 0;
}
