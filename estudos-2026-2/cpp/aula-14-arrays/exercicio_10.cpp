// Algoritmos Computacionais - 10: Rotacao circular
#include <iostream>
using namespace std;

int main() {
    int n; cin >> n;
    static int v[100000];
    for (int i = 0; i < n; i++) cin >> v[i];
    cout << v[n-1];
    for (int i = 0; i < n-1; i++) cout << ' ' << v[i];
    cout << '\n';
    return 0;
}
