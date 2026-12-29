#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<int> a(n + 1);
        for (int i = 1; i <= n; i++) cin >> a[i];
        bool ok = true;
        for (int odd = 1; odd <= n; odd += 2) {
            vector<int> index, val;
            for (int x = odd; x <= n; x <<= 1) {
                index.push_back(x);
                val.push_back(a[x]);
            }
            sort(index.begin(), index.end());
            sort(val.begin(), val.end());
            if (index != val) {
                ok = false;
                break;
            }
        }
        cout << (ok ? "YES\n" : "NO\n");
    }

    return 0;
}
