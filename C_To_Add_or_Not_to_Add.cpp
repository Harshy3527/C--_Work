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

bool check(int x, const vll& nums, const vll& pref, int n, int k, int& ans) {
    FOR(i, x - 1, n) {
        int sum = pref[i + 1] - pref[i - x + 1];
        if ((nums[i] * x) - sum <= k) {
            ans = nums[i];
            return true;
        }
    }
    return false;
}

void solve() {
    int n, k;
    cin >> n >> k;
    vll nums(n);
    FORR(x, nums) {
        cin >> x;
    }
    sort(all(nums));
    vll pref(n + 1, 0);
    FOR(i, 0, n) {
        pref[i + 1] = pref[i] + nums[i];
    }

    int l = 1, r = n;
    int maxi = 1;
    int res = nums[0];

    while (l <= r) {
        int mid = l + (r - l) / 2;
        int curr = nums[0];
        if (check(mid, nums, pref, n, k, curr)) {
            maxi = mid;
            res = curr;
            l = mid + 1;
        } else r = mid - 1;
    }
    cout << maxi << " " << res << "\n";
}

signed main() {
    fastio;
    int T = 1;

    // cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}
