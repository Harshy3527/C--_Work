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
// int maxDuplicateCount(const vi &c)
// {
//     if (c.empty())
//         return 0;
//     int maxi = 1, cnt = 1;
//     for (int i = 1; i < (int)c.size(); i++)
//     {
//         if (c[i] == c[i - 1])
//             cnt++;
//         else
//             cnt = 1;
//         maxi = max(maxi, cnt);
//     }
//     return maxi;
// }
void solve()
{
    int n;
    cin >> n;
    vi a(n);
    FORR(x, a)
    cin >> x;
    vi b(n);
    FORR(x, b)
    cin >> x;

    map<int, int> maxA, maxB;

    int cnt = 1;
    for (int i = 1; i < n; i++)
    {
        if (a[i] == a[i - 1])
            cnt++;
        else
        {
            maxA[a[i - 1]] = max(maxA[a[i - 1]], cnt);
            cnt = 1;
        }
    }
    maxA[a[n - 1]] = max(maxA[a[n - 1]], cnt);

    cnt = 1;
    for (int i = 1; i < n; i++)
    {
        if (b[i] == b[i - 1])
            cnt++;
        else
        {
            maxB[b[i - 1]] = max(maxB[b[i - 1]], cnt);
            cnt = 1;
        }
    }
    maxB[b[n - 1]] = max(maxB[b[n - 1]], cnt);
    int ans = 0;
    set<int> vals;
    FORR(p, maxA)
    vals.insert(p.ff);
    FORR(p, maxB)
    vals.insert(p.ff);
    FORR(v, vals)
    ans = max(ans, maxA[v] + maxB[v]);
    cout << ans << endl;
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