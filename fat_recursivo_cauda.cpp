#include <iostream>
using namespace std;

int t_fact(int n, int a) {
    if (n == 0)
        return a;
    return t_fact(n-1, a*n);
}

int fact(int n) {
    return t_fact(n, 1);
}

int fact_iterativo(int n) {
    int total = 1;
    while(n != 0) {
        total *= n;
        n--;
    }
    return total;
}

int main() {
    int valor;
    cout << "Digite um valor para o fatorial: ";
    cin >> valor;
    cout << endl << "Fatorial recursivo: " << fact(valor) << endl;
    cout << "Fatorial iterativo: " << fact_iterativo(valor) << endl;

    return 0;
}