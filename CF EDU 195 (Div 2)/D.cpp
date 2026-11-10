#include <bits/stdc++.h>
// #include <ext/pb_ds/assoc_container.hpp>
// #include <ext/pb_ds/tree_policy.hpp>
using namespace std;
// using namespace __gnu_pbds;

#define ll long long int
#define ln '\n'
#define yes cout << "YES" << ln
#define no cout << "NO" << ln
const int N = 1e6 + 9, mod = 1e9 + 7;

void solve() {
    int n, m;
    cin >> n >> m;

    vector<int> deg(n + 1, 0);

    for(int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        deg[u]++;
        deg[v]++;
    }

    int mx = 0;

    for(int i = 1; i <= n; i++) {
        if(deg[i] == 0) {
            cout << "Brain Melt" << ln;
            return;
        }
        mx = max(mx, deg[i]);
    }

    if(m == n - 1 && mx == n - 1) {
        cout << 2 << ln;
    }
    else {
        cout << "Many" << ln;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;

    while(t--) {
        solve();
    }

    return 0;
}

/**************

LEARNING IS FUN
SO ENJOY IT

***************/