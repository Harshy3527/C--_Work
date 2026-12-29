#include <bits/stdc++.h>
using namespace std;
#define fastio                   \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr)
#define ll long long
#define ull unsigned long long
#define ld long double
const ll INF = 1e18;
const int MOD = 1e9 + 7;
using vi = vector<int>;
using vll = vector<ll>;
#define FOR(i, a, b) for (int i = (a); i < (b); i++)
#define repp(i, a, b) for (int i = (a); i >= (b); i--)
#define FORR(x, v) for (auto& x : v)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()
#define pb push_back
#define eb emplace_back
#define ff first
#define ss second
#define int long long

void solve() {
    int n, k;
    cin >> n >> k;

    vi f(n + 1);
    map<pair<int, int>, int> mp;

    FOR(i, 0, n) {
        int a, b;
        cin >> a >> b;
        f[a]++;
        f[b]++;
        if (a > b) swap(a, b);
        mp[{a, b}]++;
    }
    vi v = f;
    sort(v.begin() + 1, v.end());
    int l = 1, r = n, ans = 0;

    while (l < r) {
        if (v[l] + v[r] < k)
            l++;
        else {
            ans += r - l;
            r--;
        }
    }

    for (auto [p, cnt] : mp) {
        int sum = f[p.ff] + f[p.ss];
        if (sum >= k && sum - cnt < k)
            ans--;
    }
    cout << ans << '\n';
}

signed main() {
    fastio;
    int T = 1;
    // cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}