#include <bits/stdc++.h>
using namespace std;

using ll = long long;

ll countBits(ll n) {

    ll ans = 0;

    for(int k = 0; k < 60; k++) {

        ll block = 1LL << (k + 1);

        ll full = (n + 1) / block;

        ans += full * (1LL << k);

        ll rem = (n + 1) % block;

        ans += max(0LL, rem - (1LL << k));
    }

    return ans;
}

int main() {

    ll n;
    cin >> n;

    cout << countBits(n);
}