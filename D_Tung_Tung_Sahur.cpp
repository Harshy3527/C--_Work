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
    string p, s;
    cin >> p >> s;
    vi P, S;
    int szP = sz(p), szS = sz(s);
    if (szS < szP || szS > 2 * szP || p.front() != s.front() || p.back() != s.back())
    {
        cout << "NO\n";
        return;
    }
    int cnt = 1;
    for (int i = 1; i < szP; i++)
    {
        if (p[i] == p[i - 1])
            cnt++;
        else
        {
            P.pb(cnt);
            cnt = 1;
        }
    }
    P.pb(cnt);
    cnt = 1;
    for (int i = 1; i < szS; i++)
    {
        if (s[i] == s[i - 1])
            cnt++;
        else
        {
            S.pb(cnt);
            cnt = 1;
        }
    }
    S.pb(cnt);

    if (sz(P) != sz(S))
    {
        cout << "NO\n";
        return;
    }

    for (int i = 0; i < sz(P); i++)
    {
        if (P[i] > S[i] || S[i] > 2 * P[i])
        {
            cout << "NO\n";
            return;
        }
    }
    cout << "YES\n";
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