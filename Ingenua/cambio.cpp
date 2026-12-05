#include <algorithm>
#include <iostream>
#include <limits>
#include <vector>
using namespace std;

int cambio(const vector<int>& monedas, int monto) {
    if (monto == 0) return 0;
    int mejor = numeric_limits<int>::max() / 2;
    for (int moneda : monedas)
        if (moneda > 0 && moneda <= monto)
            mejor = min(mejor, 1 + cambio(monedas, monto - moneda));
    return mejor == numeric_limits<int>::max() / 2 ? -1 : mejor;
}

int main() {
    vector<int> monedas = {1, 3, 4};
    cout << "Minimo de monedas: " << cambio(monedas, 6) << '\n';
}

