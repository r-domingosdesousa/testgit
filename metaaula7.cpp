#include <iostream>
using namespace std;

double metaBatida(double m1, double m2, double m3, double m4, double m5) {
    int contador = 0;

    if (m1 >= 1000) contador++;
    if (m2 >= 1000) contador++;
    if (m3 >= 1000) contador++;
    if (m4 >= 1000) contador++;
    if (m5 >= 1000) contador++;

    return contador;
}

int main() {
    double a, b, c, d, e;
    cin >> a >> b >> c >> d >> e;

    int bateram = metaBatida(a, b, c, d, e);

    cout << "Bateram a meta: " << bateram << endl;
    cout << "Não bateram a meta: " << 5 - bateram << endl;
    return 0;
}