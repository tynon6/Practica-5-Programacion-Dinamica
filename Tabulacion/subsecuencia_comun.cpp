#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int lcs(const string& a, const string& b) {
    vector<vector<int>> dp(a.size() + 1, vector<int>(b.size() + 1, 0));
    for (int i = 1; i <= static_cast<int>(a.size()); ++i)
        for (int j = 1; j <= static_cast<int>(b.size()); ++j)
            dp[i][j] = (a[i - 1] == b[j - 1])
                ? 1 + dp[i - 1][j - 1]
                : max(dp[i - 1][j], dp[i][j - 1]);
    return dp[a.size()][b.size()];
}

int main() {
    string a = "ABCBDAB", b = "BDCABA";
    cout << "Longitud de la subsecuencia comun: " << lcs(a, b) << '\n';
}

