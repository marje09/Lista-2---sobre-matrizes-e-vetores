#include <iostream>
using namespace std;

// 7. Inversão de vetor
int main() {
    int v[10], inv[10];
    for (int i = 0; i < 10; i++) cin >> v[i];
    for (int i = 0; i < 10; i++) inv[i] = v[9 - i];
    cout << "Vetor invertido: ";
    for (int i = 0; i < 10; i++) cout << inv[i] << " ";
    return 0;
}
