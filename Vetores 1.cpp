#include <iostream>
using namespace std;

// 1. Soma dos elementos de um vetor
int main() {
    int vetor[10], soma = 0;
    cout << "Digite 10 numeros: ";
    for (int i = 0; i < 10; i++) {
        cin >> vetor[i];
        soma += vetor[i];
    }
    cout << "Soma dos elementos: " << soma << endl;
    return 0;
}
