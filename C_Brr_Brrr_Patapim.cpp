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

#define FOR(i, a, b) for (int i = (a); i <= (b); i++)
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
    vi perm(2 * n + 1, 0);
    vector<vi> grid(n + 1, vi(n + 1));
    FOR(i, 1, n)
    {
        FOR(j, 1, n)
        {
            cin >> grid[i][j];
        }
    }
    FOR(i, 1, n)
    {
        FOR(j, i, n)
        {
            perm[i + j] = grid[i][j];
        }
    }
    int sum = accumulate(all(perm), 0LL), total = (2LL * n) * (2LL * n + 1) / 2;
    perm[1] = total - sum;
    FOR(i, 1, 2 * n)
    cout << perm[i] << ' ';
    cout << '\n';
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