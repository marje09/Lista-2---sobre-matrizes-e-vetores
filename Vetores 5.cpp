#include <iostream>
using namespace std;

// 5. Busca por elemento
int main() {
    int vetor[10], num, achou = 0;
    cout << "Digite 10 numeros: ";
    for (int i = 0; i < 10; i++) cin >> vetor[i];
    cout << "Digite o numero a buscar: ";
    cin >> num;
    for (int i = 0; i < 10; i++) if (vetor[i] == num) achou = 1;
    cout << (achou ? "Numero encontrado!" : "Numero nao encontrado!") << endl;
    return 0;
}
