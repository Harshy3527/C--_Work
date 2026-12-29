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
    if (!(cin >> n))
        return;

    vll h(n);
    FOR(i, 0, n)
    {
        cin >> h[i];
    }

    vll ans(n, 0);

    // Evaluate maximum capacity configuration for each choice of the empty vessel 'l'
    FOR(l, 0, n)
    {
        vll left_bound(n, 0);
        vll right_bound(n, 0);

        // 1. Trace Clockwise (Right Path)
        int current_max = 0;
        FOR(step, 1, n)
        {
            int curr = (l + step) % n;
            int prev = (l + step - 1) % n;

            // The partition barrier between prev and curr is h[prev]
            current_max = max(current_max, h[prev]);
            right_bound[curr] = current_max;
        }

        // 2. Trace Counter-Clockwise (Left Path)
        current_max = 0;
        FOR(step, 1, n)
        {
            int curr = (l - step + n) % n;
            int prev = (l - step + 1 + n) % n;

            // The partition barrier between curr and prev is h[curr]
            current_max = max(current_max, h[curr]);
            left_bound[curr] = current_max;
        }

        // 3. Compute final maximum sum for the anchor 'l'
        int total_water = 0;
        FOR(i, 0, n)
        {
            if (i == l)
                continue; // Vessel l must stay empty
            total_water += min(left_bound[i], right_bound[i]);
        }
        ans[l] = total_water;
    }

    // Output space-separated answers for the current test case
    FOR(i, 0, n)
    {
        cout << ans[i] << (i == n - 1 ? "" : " ");
    }
    cout << "\n";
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
