#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, k; cin >> n >> k;
    if (k == 1) {
        cout << n << '\n';
        return 0;
    }
    int p = 0;
    long long temp = n;
    while (temp > 1) {
        temp >>= 1;
        p++;
    }
    long long ans = (1LL << (p + 1)) - 1;
    cout << ans << '\n';

    return 0;
}