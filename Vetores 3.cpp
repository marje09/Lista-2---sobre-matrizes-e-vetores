#include <iostream>
using namespace std;

// 3. Média dos elementos de um vetor
int main() {
    float vetor[8], soma = 0;
    for (int i = 0; i < 8; i++) {
        cout << "Digite o numero " << i + 1 << ": ";
        cin >> vetor[i];
        soma += vetor[i];
    }
    cout << "Media: " << soma / 8 << endl;
    return 0;
}
