// Algoritmos Computacionais - 13: Tabuada
#include <iostream>
using namespace std;

int main() {
    int n;
    if (!(cin >> n)) return 0;
    for (int i = 1; i <= 10; i++) cout << n << " x " << i << " = " << 1LL * n * i << '\n';
    return 0;
}
