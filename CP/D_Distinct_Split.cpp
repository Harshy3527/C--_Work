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
    int n;
    cin >> n;
    int id = -1;
    string s;
    cin >> s;
    set<char> checked, checked2;
    vi pref(n), suff(n);
    pref[0] = 1;
    suff[n - 1] = 1;
    checked.insert(s[0]);
    checked2.insert(s[n - 1]);
    FOR(i, 1, n)
    {
        if (find(all(checked), s[i]) != checked.end())
        {
            pref[i] = pref[i - 1];
        }
        else
        {
            pref[i] = pref[i - 1] + 1;
            checked.insert(s[i]);
        }
    }
    repp(i, n - 2, 0)
    {
        if (find(all(checked2), s[i]) != checked2.end())
        {
            suff[i] = suff[i + 1];
        }
        else
        {
            suff[i] = suff[i + 1] + 1;
            checked2.insert(s[i]);
        }
    }
    int maxi = 0;
    FOR(i, 0, n - 1)
    {
        maxi = max(maxi, pref[i] + suff[i + 1]);
    }
    cout << maxi << endl;
}

int main()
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