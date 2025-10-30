#include <iostream>
using namespace std;

// 10. Produto escalar
int main() {
    int v1[5], v2[5], prod = 0;
    cout << "Digite o primeiro vetor: ";
    for (int i = 0; i < 5; i++) cin >> v1[i];
    cout << "Digite o segundo vetor: ";
    for (int i = 0; i < 5; i++) cin >> v2[i];
    for (int i = 0; i < 5; i++) prod += v1[i] * v2[i];
    cout << "Produto escalar: " << prod << endl;
    return 0;
}
