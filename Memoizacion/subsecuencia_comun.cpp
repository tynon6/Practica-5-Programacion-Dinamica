#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int lcsAux(const string& a, const string& b, int i, int j, vector<vector<int>>& memo) {
    if (i == 0 || j == 0) return 0;
    int& r = memo[i][j];
    if (r != -1) return r;
    if (a[i - 1] == b[j - 1]) return r = 1 + lcsAux(a, b, i - 1, j - 1, memo);
    return r = max(lcsAux(a, b, i - 1, j, memo), lcsAux(a, b, i, j - 1, memo));
}

int lcs(const string& a, const string& b) {
    vector<vector<int>> memo(a.size() + 1, vector<int>(b.size() + 1, -1));
    return lcsAux(a, b, a.size(), b.size(), memo);
}

int main() {
    string a = "ABCBDAB", b = "BDCABA";
    cout << "Longitud de la subsecuencia comun: " << lcs(a, b) << '\n';
}

