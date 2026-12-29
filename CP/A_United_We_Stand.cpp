#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<ll> a(n);
        for (auto &x : a)
            cin >> x;
        ll mx = *max_element(a.begin(), a.end());
        vector<ll> b, c;
        for (int i = 0; i < n; i++) {
            if (a[i] != mx)
                b.push_back(a[i]);
            else
                c.push_back(a[i]);
        }
        if (b.size() == 0)
            cout << -1 << endl;
        else {
            cout << b.size() << " " << c.size() << endl;
            for (auto x : b)
                cout << x << " ";
            cout << endl;
            for (auto x : c)
                cout << x << " ";
            cout << endl;
        }
    }
    return 0;
}