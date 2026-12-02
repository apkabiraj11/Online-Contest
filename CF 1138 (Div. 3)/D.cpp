#include <bits/stdc++.h>
// #include <ext/pb_ds/assoc_container.hpp>
// #include <ext/pb_ds/tree_policy.hpp>
using namespace std;
// using namespace __gnu_pbds;

#define ll long long int
#define ln '\n'
#define yes cout << "YES" << ln
#define no cout << "NO" << ln
const int N = 2e5 + 9, mod = 1e9 + 7;

// template <typename T>
// using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
// Functions:
// 1. find_by_order(k) -> returns iterator to the k-th element (0-indexed)
// 2. order_of_key(x) -> returns number of elements strictly smaller than x


int n;
vector<int> ar(N), br(N);
vector<ll> dp(N);
vector<bool> vis(N);

ll fun(int i) {
    if (i >= n) return 0;
    if (vis[i]) return dp[i];

    ll nxt = fun(i + 1);

    ll buy  = (ll)ar[i] - br[i] + nxt;
    ll skip = -nxt;

    vis[i] = true;
    return dp[i] = max(buy, skip);
}

void solve() {
    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> ar[i];
    for (int i = 0; i < n; i++)
        cin >> br[i];

    for (int i = 0; i <= n; i++) vis[i] = false;

    ll val = fun(0);

    if (val > 0) {
        cout << "Sunny" << ln;
    }
    else if (val < 0) {
        cout << "Aubrey" << ln;
    }
    else cout << "Draw" << ln;
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    // int casee = 1;
    while(t--) {
        // cout << "Case " << casee << ": ";
        solve();
        // casee++;
    }

    return 0;
}

/**************

LEARNING IS FUN
SO ENJOY IT 

***************/

