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
#define FORR(x, v) for (auto& x : v)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()
#define pb push_back
#define eb emplace_back
#define ff first
#define ss second
#define int long long

int counter(vi& temp) {
    int cnt = 1;
    FOR(i, 1, sz(temp))
    if (temp[i] != temp[i - 1]) cnt++;
    return cnt;
}
void solve() {
    int n;
    cin >> n;
    vi nums(n);
    FORR(x, nums)
    cin >> x;
    int cnt = 1;
    FOR(i, 1, n) {
        if (nums[i] != nums[i - 1]) cnt++;
    }
    int ans = cnt, count = 0;
    FOR(i, 0, n - 3) {
        if (nums[i] == nums[i + 1] && nums[i + 2] == nums[i + 3] && nums[i + 1] != nums[i + 2]) count++;
    }
    if (count >= 1) {
        cout << ans + 2 << endl;
        return;
    }
    int t = 0;
    FOR(i, 1, n - 1) {
        if (nums[i] == nums[i - 1] && nums[i - 1] != nums[i + 1] && (i == n - 2 || nums[i] != nums[i + 2])) t = 1;
        if (nums[i] == nums[i + 1] && nums[i - 1] != nums[i + 1] && (i == 1 || nums[i] != nums[i - 2])) t = 1;
    }
    cout << ans + t << endl;
}

signed main() {
    fastio;
    int T = 1;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}