#include <algorithm>
#include <iostream>
#include <limits>
#include <vector>
using namespace std;

int cambio(const vector<int>& monedas, int monto) {
    const int INF = numeric_limits<int>::max() / 2;
    vector<int> dp(monto + 1, INF);
    dp[0] = 0;
    for (int cantidad = 1; cantidad <= monto; ++cantidad)
        for (int moneda : monedas)
            if (moneda > 0 && moneda <= cantidad && dp[cantidad - moneda] != INF)
                dp[cantidad] = min(dp[cantidad], dp[cantidad - moneda] + 1);
    return dp[monto] == INF ? -1 : dp[monto];
}

int main() {
    vector<int> monedas = {1, 3, 4};
    cout << "Minimo de monedas: " << cambio(monedas, 6) << '\n';
}

