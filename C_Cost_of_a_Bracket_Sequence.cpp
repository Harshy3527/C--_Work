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
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    int costmin = INT_MAX;
    string curr(n, '0');
    FOR(i, 0, n)
    {
        string t = s, CURR(n, '0');
        int remK = k;

        for (int j = 0; j < i; j++)
        {
            if (t[j] == '(' && remK > 0)
            {
                CURR[j] = '1';
                t[j] = '_';
                remK--;
            }
        }

        for (int j = n - 1; j >= i; j--)
        {
            if (t[j] == ')' && remK > 0)
            {
                CURR[j] = '1';
                t[j] = '_';
                remK--;
            }
        }

        int currCost = 0;
        int bal = 0;
        for (int j = 0; j < n; j++)
        {
            if (t[j] == '(')
                bal++;
            else if (t[j] == ')')
            {
                if (bal > 0)
                {
                    currCost += 2;
                    bal--;
                }
            }
        }
        if (currCost < costmin)
        {
            costmin = currCost;
            curr = CURR;
        }
    }

    cout << curr << endl;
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