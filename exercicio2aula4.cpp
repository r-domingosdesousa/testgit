



#include <iostream>
using namespace std;

int main() {
    const int MAX = 40;
    double notas[MAX];

    int quantidade;

    for (int i = 0; i < TAMANHO; i++) {
        cout << "Informe a nota: "; 
        cin >> notas[i];
    }

    double soma = notas[0];
    double maior = notas[0];
    double menor = notas[0];

    //MOSTRANDO ITEM POR ITEM
    for(int i = 0 ; i < TAMANHO; i++ ) {
        soma = soma + notas[i];

        if(notas[i]) < maior) {
            maior = notas[i];
        }
    
    cout << "Nota na posicao " << i << ": " << notas[i] << endl;
    }

    media 

    return 0;
}