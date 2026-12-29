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
#define fastio                                                                                                         \
    ios::sync_with_stdio(false);                                                                                       \
    cin.tie(nullptr)
#define ll long long
#define ull unsigned long long
#define ld long double
const ll INF = 1e18;
const int MOD = 1e9 + 7;
using vi = vector<int>;
using vll = vector<ll>;
#define FOR(i, a, b) for (int i = (a); i <= (b); i++)
#define repp(i, a, b) for (int i = (a); i >= (b); i--)
#define FORR(x, v) for (auto &x : v)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()
#define pb push_back
#define eb emplace_back
#define ff first
#define ss second

ll query(const string &op, int i, int j) {
    cout << op << " " <<i<<" "<<j<<endl;
    cout.flush();
    ll res;
    cin >> res;
    if (res == -1)
        exit(0);
    return res;
}

void solve() {
    int n, k;
    cin >> n >> k;
    vll or1(n + 1), and1(n + 1);
    FOR(i, 2, n)
        or1[i] = query("or", 1, i);
    FOR(i, 2, n)
        and1[i] = query("and", 1, i);
    ll or23 = query("or", 2, 3), and23 = query("and", 2, 3);
    ll a1 = (or1[2] + and1[2] + or1[3] + and1[3] - or23 - and23) / 2;
    vll val(n + 1);
    val[1] = a1;
    FOR(i, 2, n)
        val[i] = or1[i] + and1[i] - a1;
    sort(val.begin() + 1, val.end());
    cout <<"finish "<<val[k]<<endl;
    cout.flush();
}

int main() {
    fastio;
    solve();
    return 0;
}