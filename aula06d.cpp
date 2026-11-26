#include <iostream>
using namespace std;

void adicionarItem(double &total double preco) {
   total = total + preco;
}

int main() {
    double total =0;
    double preco;
    for (int i = 0; i < 3; i++) {
        cout << "Informe o preço: ";
        cin >> preco;
        adicionarItem(total, preco);
    }
    cout << "Total: " << total << endl;
    return 0;
}
