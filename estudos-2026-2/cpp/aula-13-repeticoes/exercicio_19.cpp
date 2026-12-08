// Algoritmos Computacionais - 19: Identificacao de primos
#include <iostream>
using namespace std;

int main() {
    int n;
    if (!(cin >> n)) return 0;
    bool primo = n > 1;
    for (int i = 2; primo && i <= n / i; i++) {
        if (n % i == 0) primo = false;
    }
    cout << n << (primo ? " e primo.\n" : " nao e primo.\n");
    return 0;
}
