#include <iostream>
using namespace std;

int t_soma(int n, int a) {
    if (n == 0)
        return a;
    return t_soma(n-1, a+n);
}

int soma(int n) {
    return t_soma(n, 0);
}

int soma_iterativa(int n) {
    int soma = 0;
    while(n != 0) {
        soma += n;
        n--;
    }
    return soma;
}

int main() {
    int valor;
    cout << "Digite um valor para a soma: ";
    cin >> valor;
    cout << endl << "Soma recursiva: " << soma(valor) << endl;
    cout << "Soma iterativa: " << soma_iterativa(valor) << endl;

    return 0;
}