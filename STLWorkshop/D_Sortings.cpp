#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while (t--) {
        int n, k; cin >> n >> k;
        vector<long long> a(n), b(k);
        for (auto &x : a) cin >> x;
        for (auto &x : b) cin >> x;
        sort(b.begin(), b.end());
        long long used = 0;
        int m = 0;
        for (long long x : b) {
            if (used + x <= n) {
                used += x;
                m++;
            } else break;
        }
        sort(a.begin(), a.end(), greater<long long>());
        long long total = accumulate(a.begin(), a.end(), 0LL);
        long long freeSum = 0;
        for (int i = 0; i < m; i++)
            freeSum += a[i];
        cout << total - freeSum << "\n";
    }
    return 0;
}
