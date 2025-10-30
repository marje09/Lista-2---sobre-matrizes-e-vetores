#include <iostream>
using namespace std;

// 2. Maior e menor valor em um vetor
int main() {
    int vetor[15], maior, menor;
    cout << "Digite 15 numeros: ";
    for (int i = 0; i < 15; i++) cin >> vetor[i];
    maior = menor = vetor[0];
    for (int i = 1; i < 15; i++) {
        if (vetor[i] > maior) maior = vetor[i];
        if (vetor[i] < menor) menor = vetor[i];
    }
    cout << "Maior: " << maior << ", Menor: " << menor << endl;
    return 0;
}
