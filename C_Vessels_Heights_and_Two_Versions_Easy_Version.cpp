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
#define FORR(x, v) for (auto &x : v)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()
#define pb push_back
#define eb emplace_back
#define ff first
#define ss second
#define int long long

void solve()
{
    int n;
    cin >> n;
    vll h(n);
    FOR(i, 0, n)
    cin >> h[i];
    vll ans(n, 0);
    FOR(l, 0, n)
    {
        vll cw(n, 0), acw(n, 0);
        int mx = 0;
        FOR(j, 1, n)
        {
            int curr = (l + j) % n;
            int prev = (l + j - 1) % n;
            mx = max(mx, h[prev]);
            cw[curr] = mx;
        }

        mx = 0;
        FOR(j, 1, n)
        {
            int curr = (l - j + n) % n;
            mx = max(mx, h[curr]);
            acw[curr] = mx;
        }

        int total = 0;
        FOR(i, 0, n)
        if (i != l)
            total += min(cw[i], acw[i]);
        ans[l] = total;
    }

    FOR(i, 0, n)
    cout << ans[i] << " ";
    cout << endl;
}

signed main()
{
    fastio;
    int T = 1;
    cin >> T;
    while (T--)
    {
        solve();
    }
    return 0;
}
