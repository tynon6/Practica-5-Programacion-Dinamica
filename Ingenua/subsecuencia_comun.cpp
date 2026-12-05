#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

int lcs(const string& a, const string& b, int i, int j) {
    if (i == 0 || j == 0) return 0;
    if (a[i - 1] == b[j - 1]) return 1 + lcs(a, b, i - 1, j - 1);
    return max(lcs(a, b, i - 1, j), lcs(a, b, i, j - 1));
}

int main() {
    string a = "ABCBDAB", b = "BDCABA";
    cout << "Longitud de la subsecuencia comun: " << lcs(a, b, a.size(), b.size()) << '\n';
}

