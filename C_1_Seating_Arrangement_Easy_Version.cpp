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

void solve()
{
    ll n, s, t;
    cin >> n >> t >> s;
    string S;
    cin >> S;
    ll mnI = 0, mxI = 0, ans = 0;
    FOR(i, 0, sz(S))
    {
        char c = S[i];
        if (c == 'A')
        {
            if (ans == t * s)
                continue;
            ans++;
            if (ans > mnI * s)
                mnI++;
            mxI = min(t, mxI + 1);
        }
        else if (c == 'I')
        {
            if (mnI == t)
                continue;
            ans++;
            mnI++;
            mxI = min(t, mxI + 1);
        }
        else
        {
            if (ans == mxI * s)
                continue;
            ans++;
            if (ans > mnI * s)
                mnI++;
        }
    }
    cout << ans << "\n";
}

int main()
{
    fastio;

    int tc;
    cin >> tc;

    while (tc--)
        solve();

    return 0;
}