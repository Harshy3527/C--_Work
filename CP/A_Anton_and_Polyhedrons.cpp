#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    map<string, int> vals;
    vals["Tetrahedron"] = 4;
    vals["Cube"] = 6;
    vals["Octahedron"] = 8;
    vals["Dodecahedron"] = 12;
    vals["Icosahedron"] = 20;
    int n; cin >> n;
    int ans = 0;
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        ans += vals[s];
    }
    cout << ans << endl;
    return 0;
}