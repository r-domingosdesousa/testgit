#include <iostream>
using namespace std;

void trocar(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}


int main() {
    int x, y;
    cin >> x >> y;
    trocar(x, y);
    cout << x << " " << y << endl;
    return 0;
}