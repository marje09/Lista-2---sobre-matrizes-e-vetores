#include <iostream>
using namespace std;

// 3. Soma dos elementos de uma linha específica
int main() {
    int m[5][5], linha, soma = 0;
    cout << "Digite matriz 5x5:\n";
    for (int i = 0; i < 5; i++)
        for (int j = 0; j < 5; j++) cin >> m[i][j];
    cout << "Digite a linha (0 a 4): ";
    cin >> linha;
    for (int j = 0; j < 5; j++) soma += m[linha][j];
    cout << "Soma da linha " << linha << ": " << soma << endl;
    return 0;
}
