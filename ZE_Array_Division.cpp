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

bool check(int mid, const vll &nums, int k)
{
    int currSum = 0, count = 1;
    FOR(i, 0, nums.size())
    {
        if (nums[i] > mid)
            return false;
        if (currSum + nums[i] > mid)
            count++, currSum = nums[i];
        else
            currSum += nums[i];
    }
    return count <= k;
}
void solve()
{
    int n, k;
    cin >> n >> k;
    vll nums(n);
    FORR(x, nums)
    cin >> x;
    int l = 0, r = INF;
    while (l <= r)
    {
        int mid = l + (r - l) / 2;
        if (check(mid, nums, k))
        {
            r = mid - 1;
        }
        else
            l = mid + 1;
    }
    cout << l << endl;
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