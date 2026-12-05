#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int mochila(const vector<int>& peso, const vector<int>& valor, int n, int capacidad) {
    if (n == 0 || capacidad == 0) return 0;
    if (peso[n - 1] > capacidad)
        return mochila(peso, valor, n - 1, capacidad);
    return max(mochila(peso, valor, n - 1, capacidad),
               valor[n - 1] + mochila(peso, valor, n - 1, capacidad - peso[n - 1]));
}

int main() {
    vector<int> peso = {1, 3, 4, 5};
    vector<int> valor = {1, 4, 5, 7};
    int capacidad = 7;
    cout << "Valor maximo: " << mochila(peso, valor, peso.size(), capacidad) << '\n';
}

