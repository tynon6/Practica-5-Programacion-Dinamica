#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

int subcadenaAux(const string& a, const string& b, int i, int j, int consecutivos) {
    if (i == 0 || j == 0) return consecutivos;
    int mejor = consecutivos;
    if (a[i - 1] == b[j - 1])
        mejor = max(mejor, subcadenaAux(a, b, i - 1, j - 1, consecutivos + 1));
    mejor = max(mejor, subcadenaAux(a, b, i - 1, j, 0));
    mejor = max(mejor, subcadenaAux(a, b, i, j - 1, 0));
    return mejor;
}

int subcadena(const string& a, const string& b) {
    return subcadenaAux(a, b, a.size(), b.size(), 0);
}

int main() {
    string a = "programacion", b = "gramatica";
    cout << "Longitud de la subcadena comun: " << subcadena(a, b) << '\n';
}

