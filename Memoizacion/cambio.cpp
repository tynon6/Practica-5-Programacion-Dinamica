#include <algorithm>
#include <iostream>
#include <limits>
#include <vector>
using namespace std;

int cambioAux(const vector<int>& monedas, int monto, vector<int>& memo) {
    if (monto == 0) return 0;
    int& r = memo[monto];
    if (r != -2) return r;
    int mejor = numeric_limits<int>::max() / 2;
    for (int moneda : monedas)
        if (moneda > 0 && moneda <= monto) {
            int sub = cambioAux(monedas, monto - moneda, memo);
            if (sub != -1) mejor = min(mejor, 1 + sub);
        }
    return r = (mejor == numeric_limits<int>::max() / 2 ? -1 : mejor);
}

int cambio(const vector<int>& monedas, int monto) {
    vector<int> memo(monto + 1, -2);
    return cambioAux(monedas, monto, memo);
}

int main() {
    vector<int> monedas = {1, 3, 4};
    cout << "Minimo de monedas: " << cambio(monedas, 6) << '\n';
}

