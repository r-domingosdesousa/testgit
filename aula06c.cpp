#include <iostream>
using namespace std;

double total = 0;


void adicionarItem(double preco) {
   total = total + preco;
}


int main() {
    double preco;
    for (int i = 0; i < 3; i++) {
        cout << "Informe o preço: ";
        cin >> preco;
        adicionarItem(preco);
    }

    cout << "Total: " << total << endl;
    return 0;
}
