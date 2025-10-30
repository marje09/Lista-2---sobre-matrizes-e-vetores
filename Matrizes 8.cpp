#include <iostream>
using namespace std;

// 8. Contar ocorrências de um número
int main() {
    int m[4][4], num, cont = 0;
    cout << "Digite a matriz 4x4:\n";
    for (int i = 0; i < 4; i++)
        for (int j = 0; j < 4; j++) cin >> m[i][j];
    cout << "Numero a buscar: ";
    cin >> num;
    for (int i = 0; i < 4; i++)
        for (int j = 0; j < 4; j++)
            if (m[i][j] == num) cont++;
    cout << "Ocorrencias: " << cont << endl;
    return 0;
}
