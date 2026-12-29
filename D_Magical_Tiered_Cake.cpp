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

struct Move
{
    int id;
    int from;
    int to;
};

vector<Move> mov;

void hanoi(int m, int from, int to, int aux)
{
    if (m == 0)
        return;
    hanoi(m - 1, from, aux, to);
    mov.push_back({m, from, to});
    hanoi(m - 1, aux, to, from);
}

void solve()
{
    int n;
    cin >> n;
    vi a(n + 1);
    bool all0 = true, allSeq = true;
    FOR(i, 1, n + 1)
    {
        cin >> a[i];
        if (a[i] != 0)
            all0 = false;
        if (a[i] != i - 1)
            allSeq = false;
    }
    mov.clear();
    if (all0)
    {
        cout << "YES\n";
        hanoi(n, 1, 3, 2);
        cout << mov.size() << "\n";
        FORR(m, mov)
        cout << m.id << " " << m.from << " " << m.to << "\n";
    }
    else if (allSeq)
    {
        cout << "YES\n";
        cout << n << "\n";
        repp(i, n, 1)
                cout
            << i << " 1 3\n";
    }
    else
        cout << "NO\n";
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}
