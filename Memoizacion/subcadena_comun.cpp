#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int sufijoComun(const string& a, const string& b, int i, int j,
                vector<vector<int>>& memo) {
    if (i == 0 || j == 0) return 0;
    int& r = memo[i][j];
    if (r != -1) return r;
    if (a[i - 1] != b[j - 1]) return r = 0;
    return r = 1 + sufijoComun(a, b, i - 1, j - 1, memo);
}

int subcadena(const string& a, const string& b) {
    vector<vector<int>> memo(a.size() + 1, vector<int>(b.size() + 1, -1));
    int mejor = 0;
    for (int i = 1; i <= static_cast<int>(a.size()); ++i)
        for (int j = 1; j <= static_cast<int>(b.size()); ++j)
            mejor = max(mejor, sufijoComun(a, b, i, j, memo));
    return mejor;
}

int main() {
    string a = "programacion", b = "gramatica";
    cout << "Longitud de la subcadena comun: " << subcadena(a, b) << '\n';
}

