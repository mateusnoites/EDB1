#include <iostream>
using namespace std;

int t_mult(int x, int y, int a) {
    if (y == 0) return a;
    return t_mult(x, y-1, a+x);
}

int mult(int x, int y) {
    return t_mult(x, y, 0);
}

int mult_iterativa(int x, int y) {
    int total = 0;
    while (y > 0) {
        total += x;
        y--;
    }
    return total;
}


int main() {
    int x, y;
    cout << "Digite o valor de X para a multiplicação: ";
    cin >> x;
    cout << "Digite o valor de Y para a multiplicação: ";
    cin >> y;
    cout << endl << "Multiplicação recursiva: " << mult(x, y) << endl;
    cout << "Multiplicação iterativa: " << mult_iterativa(x, y) << endl;

    return 0;
}