// Algoritmos Computacionais - 19: Maior sequencia sem repeticao
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n; cin >> n;
    static int v[100000];
    for (int i = 0; i < n; i++) cin >> v[i];
    static int ultima[100001];
    fill(ultima, ultima+100001, -1);
    int esquerda = 0, maior = 0;
    for (int i = 0; i < n; i++) {
        if (ultima[v[i]] >= esquerda) esquerda = ultima[v[i]] + 1;
        ultima[v[i]] = i;
        if (i-esquerda+1 > maior) maior = i-esquerda+1;
    }
    cout << maior << '\n';
    return 0;
}
