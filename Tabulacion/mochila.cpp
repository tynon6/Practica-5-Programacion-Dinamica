#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int mochila(const vector<int>& peso, const vector<int>& valor, int capacidad) {
    int n = peso.size();
    vector<vector<int>> dp(n + 1, vector<int>(capacidad + 1, 0));
    for (int i = 1; i <= n; ++i) {
        for (int c = 0; c <= capacidad; ++c) {
            dp[i][c] = dp[i - 1][c];
            if (peso[i - 1] <= c)
                dp[i][c] = max(dp[i][c], valor[i - 1] + dp[i - 1][c - peso[i - 1]]);
        }
    }
    return dp[n][capacidad];
}

int main() {
    vector<int> peso = {1, 3, 4, 5};
    vector<int> valor = {1, 4, 5, 7};
    cout << "Valor maximo: " << mochila(peso, valor, 7) << '\n';
}

