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
int cntInversions(vll &nums)
{
    int k = 0, ans = 0;
    FORR(x, nums)
    {
        if (x)
            k++;
        else if (!x)
            ans += k;
    }
    return ans;
}
void solve()
{
    int n;
    cin >> n;
    vll nums(n);
    FORR(x, nums)
    cin >> x;
    int ans1 = 0, ans2 = 0;
    ans1 = cntInversions(nums);
    FOR(i, 0, n)
    {
        if (nums[i] == 0)
        {
            nums[i] = 1;
            ans1 = max(ans1, cntInversions(nums));
            nums[i] = 0;
            break;
        }
    }
    repp(i, n - 1, 0)
    {
        if (nums[i] == 1)
        {
            nums[i] = 0;
            ans2 = cntInversions(nums);
            nums[i] = 1;
            break;
        }
    }
    cout << max(ans1, ans2) << endl;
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