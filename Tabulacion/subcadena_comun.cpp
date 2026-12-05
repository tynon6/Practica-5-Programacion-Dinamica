#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int subcadena(const string& a, const string& b) {
    vector<vector<int>> dp(a.size() + 1, vector<int>(b.size() + 1, 0));
    int mejor = 0;
    for (int i = 1; i <= static_cast<int>(a.size()); ++i)
        for (int j = 1; j <= static_cast<int>(b.size()); ++j)
            if (a[i - 1] == b[j - 1]) {
                dp[i][j] = 1 + dp[i - 1][j - 1];
                mejor = max(mejor, dp[i][j]);
            }
    return mejor;
}

int main() {
    string a = "programacion", b = "gramatica";
    cout << "Longitud de la subcadena comun: " << subcadena(a, b) << '\n';
}

