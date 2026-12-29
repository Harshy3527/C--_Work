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
    vi a(n), b(n);
    FORR(x, a)
    cin >> x;
    FORR(x, b)
    cin >> x;

    vi check(n, 0), pos;
    bool res = true;
    FOR(i, 0, n)
    {
        int index = -1;
        FOR(j, 0, n)
        {
            if (!check[j] && b[j] >= a[i])
            {
                index = j;
                break;
            }
        }
        if (index == -1)
        {
            res = false;
            break;
        }
        check[index] = 1;
        pos.push_back(index);
    }
    if (!res)
    {
        cout << -1 << '\n';
        return;
    }

    int swaps = 0;
    FOR(i, 0, n)
    {
        FOR(j, i + 1, n)
        {
            if (pos[i] > pos[j])
                swaps++;
        }
    }
    cout << swaps << endl;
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