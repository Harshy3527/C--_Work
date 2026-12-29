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
const ll INF = 2e12;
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

bool check(int mid, string s, int nb, int ns, int nc, int pb, int ps, int pc, int r, int cntB, int cntS, int cntC)
{

    int needB = max(0LL, mid * cntB - nb);
    int needS = max(0LL, mid * cntS - ns);
    int needC = max(0LL, mid * cntC - nc);

    return (1LL * needB * pb + needS * ps + needC * pc) <= r;
}

void solve()
{
    string s;
    cin >> s;
    int nb, ns, nc;
    cin >> nb >> ns >> nc;
    int pb, ps, pc;
    cin >> pb >> ps >> pc;
    int ru;
    cin >> ru;

    int cntB = 0, cntC = 0, cntS = 0;
    FORR(x, s)
    {
        if (x == 'B')
            cntB++;
        else if (x == 'S')
            cntS++;
        else
            cntC++;
    }
    int l = 0, r = INF;
    while (l <= r)
    {
        int mid = l + (r - l) / 2;
        if (check(mid, s, nb, ns, nc, pb, ps, pc, ru, cntB, cntS, cntC))
        {
            l = mid + 1;
        }
        else
            r = mid - 1;
    }
    cout << r << endl;
}

signed main()
{
    fastio;
    int T = 1;
    while (T--)
    {
        solve();
    }
    return 0;
}