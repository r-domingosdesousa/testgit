#include <iostream>
using namespace std;


int main() {
    
    int matriz [3] [3];
    int soma = 0;

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            cin >> matriz [i] [j]; //matriz
        }
    }

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            soma = soma + matriz [i] [j];
        }
        cout << endl; // pular linha
    }
    
    cout << "A soma dos numeros foi de: " << soma << endl;
    
    return 0;
}