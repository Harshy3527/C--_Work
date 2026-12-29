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

bool check(int mid, vll &ai, int s, int &ans_cost)
{
    if (mid == 0)
    {
        ans_cost = 0;
        return true;
    }
    int n = ai.size();
    vll currcost(n);
    FOR(i, 0, n)
    currcost[i] = ai[i] + (i + 1) * mid;
    sort(all(currcost));
    ll total = 0;
    FOR(i, 0, mid)
    total += currcost[i];

    if (total <= s)
    {
        ans_cost = total;
        return true;
    }
    return false;
}

void solve()
{
    int n, s;
    cin >> n >> s;
    vll ai(n);
    FORR(x, ai)
    cin >> x;

    int l = 0, r = n;
    int k = 0, T = 0;

    while (l <= r)
    {
        int mid = l + (r - l) / 2;
        int currcost = 0;

        if (check(mid, ai, s, currcost))
        {
            k = mid;
            T = currcost;
            l = mid + 1;
        }
        else
            r = mid - 1;
    }

    cout << k << " " << T << "\n";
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
