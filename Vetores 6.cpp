#include <iostream>
using namespace std;

// 6. Fatorial
int main() {
    int n, f = 1;
    cout << "Digite um numero: ";
    cin >> n;
    for (int i = 1; i <= n; i++) f *= i;
    cout << "Fatorial: " << f << endl;
    return 0;
}
