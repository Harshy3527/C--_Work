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
    int n, c;
    cin >> n >> c;
    vi a(n), b(n);
    FORR(x, a)
        cin >> x;
    FORR(x, b)
        cin >> x;
    int diff = 0, flag = 1, ans = INF;
    FOR(i, 0, n)
    {
        if (a[i] < b[i])
            flag = 0;
        diff += a[i] - b[i];
    }
    if (flag)
        ans = diff;
    sort(all(a));
    sort(all(b));
    FOR(i, 0, n)
    {
        if (a[i] < b[i])
        {
            if (ans == INF)
                cout << -1 << "\n";
            else
                cout << ans << "\n";
            return;
        }
    }
    cout << min(ans, c + diff) << "\n";
}

signed main()
{
    fastio;
    int T;
    cin >> T;
    while (T--)
        solve();
    return 0;
}