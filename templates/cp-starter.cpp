#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

constexpr int MOD = 1e9 + 7;
constexpr ll INF = 4e18;
constexpr ld EPS = 1e-9;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define ALL(x) (x).begin(), (x).end()
#define RALL(x) (x).rbegin(), (x).rend()
#define PB push_back
#define fi first
#define se second
#define rep(i, a, b) for (int i = (a); i < (b); ++i)

// Safe modulo for negative numbers
inline ll modfix(ll a, ll m = MOD) { return (a % m + m) % m; }

// Quick local debug macro: compile with -DLOCAL
#ifdef LOCAL
#define dbg(x) cerr << #x << " = " << (x) << '\n'
#else
#define dbg(x)
#endif

void solve() {
    // Write your solution here
}

int main() {
    fastio;
    int t = 1;
    // cin >> t; // Uncomment for multiple test cases
    while (t--) {
        solve();
    }
    return 0;
}
