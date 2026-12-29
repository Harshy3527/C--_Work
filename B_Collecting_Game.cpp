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
    vector<pair<int, int>> nums(n);
    FOR(i, 0, n)
    {
        cin >> nums[i].ff;
        nums[i].ss = i;
    }
    sort(all(nums));
    vll pref(n);
    pref[0] = nums[0].ff;
    FOR(i, 1, n)
    pref[i] = pref[i - 1] + nums[i].ff;
    vi reach(n);
    reach[n - 1] = n - 1;
    repp(i, n - 2, 0)
    {
        int score = nums[i].ff;
        if (i > 0)
            score += pref[i - 1];
        if (score >= nums[i + 1].ff)
            reach[i] = reach[i + 1];
        else
            reach[i] = i;
    }
    vi ans(n);
    FOR(i, 0, n)
    ans[nums[i].ss] = reach[i];
    FOR(i, 0, n)
    cout << ans[i] << " ";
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