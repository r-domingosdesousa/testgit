



#include <iostream>
using namespace std;

int main() {
    //ENTRADA
    double nota1, nota2, media;
    int frequencia;

    cout << "Digite a primeira nota: ";
    cin >> nota1;
    cout << "Digite a segunda nota: ";
    cin >> nota2;
    
    cout << "Digite a frequencia do aluno em porcentagem (ex: 75)";
    cin >> frequencia;

    //PROCESSAMENTO
    media = (nota1 + nota2) / 2;

    //SAÍDA
    cout << "A Media foi de: " << media << endl;

    if(media >= 6 && frequencia >= 75) {
        cout << "Aprovado";
    } else {
        cout << "Reprovado";
    }

    return 0;
}