/****************************************************************************************

██╗  ██╗ █████╗ ██████╗ ███████╗██╗  ██╗██╗   ██╗██╗   ██╗
██║  ██║██╔══██╗██╔══██╗██╔════╝██║  ██║╚██╗ ██╔╝██║   ██║
███████║███████║██████╔╝███████╗███████║ ╚████╔╝ ██║   ██║
██╔══██║██╔══██║██╔══██╗╚════██║██╔══██║  ╚██╔╝  ╚██╗ ██╔╝
██║  ██║██║  ██║██║  ██║███████║██║  ██║   ██║    ╚████╔╝
╚═╝  ╚═╝╚═╝  ╚═╝╚═╝  ╚═╝╚══════╝╚═╝  ╚═╝   ╚═╝     ╚═══╝

****************************************************************************************/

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

int kthDigit(long long k) {
    if (k <= 9) return k;
    ll copy = k;
    ll red = k - 9, digit = 2, beg = 1, blocks = 9;
    while (red > blocks * 10 * digit) {
        red -= blocks * 10 * digit;
        beg *= 10;
        blocks *= 10;
        digit++;
    }
    ll b = beg + (red - 1) / (10 * digit);
    ll index = ((red - 1) % (10 * digit)) / digit;
    ll pos = ((red - 1) % (10 * digit)) % digit;
    ll tar = (b % 2 == 0) ? (10 * b + index) : (10 * b + 9 - index);
    for (int i = 0; i < digit - 1 - pos; i++) tar /= 10;
    return tar % 10;
}

signed main() {
    fastio;
    int T = 1;
    while (T--) {
        cout << kthDigit(15);
    }
    return 0;
}
