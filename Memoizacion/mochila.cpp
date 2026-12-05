#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int mochilaAux(const vector<int>& peso, const vector<int>& valor, int n, int capacidad,
               vector<vector<int>>& memo) {
    if (n == 0 || capacidad == 0) return 0;
    int& r = memo[n][capacidad];
    if (r != -1) return r;
    if (peso[n - 1] > capacidad)
        return r = mochilaAux(peso, valor, n - 1, capacidad, memo);
    return r = max(mochilaAux(peso, valor, n - 1, capacidad, memo),
                   valor[n - 1] + mochilaAux(peso, valor, n - 1,
                                             capacidad - peso[n - 1], memo));
}

int mochila(const vector<int>& peso, const vector<int>& valor, int capacidad) {
    vector<vector<int>> memo(peso.size() + 1, vector<int>(capacidad + 1, -1));
    return mochilaAux(peso, valor, peso.size(), capacidad, memo);
}

int main() {
    vector<int> peso = {1, 3, 4, 5};
    vector<int> valor = {1, 4, 5, 7};
    cout << "Valor maximo: " << mochila(peso, valor, 7) << '\n';
}

