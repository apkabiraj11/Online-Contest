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

// template <typename T>
// using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
// Functions:
// 1. find_by_order(k) -> returns iterator to the k-th element (0-indexed)
// 2. order_of_key(x) -> returns number of elements strictly smaller than x




void solve() {
    int n, m;
    cin >> n >> m;
    string s, t;
    cin >> s >> t;

    map<char, int> b;
    for(auto x : t) {
        b[x]++;
    }

    int ak = -1, dui = -1, tin = -1;

    for(int i = 0; i < n; i++) {
        if(s[i] == 's') {
            ak = i;
            break;
        }
    }

    for(int i = 0; i < n; i++) {
        if(s[i] == 'i') {
            dui = i;
            break;
        }
    }

    for(int i = 0; i < n; i++) {
        if(s[i] == 'x') {
            tin = i;
            break;
        }
    }

    if(ak == -1 || dui == -1 || tin == -1) {
        no;
        return;
    }

    for(int i = 0; i < n; i++) {
        if(i != ak && i != dui && i != tin) {
            if(b[s[i]] > 0) {
                b[s[i]]--;
            }
            else {
                no;
                return;
            }
        }
    }

    for(auto [x, y] : b) {
        if(y) {
            no;
            return;
        }
    }

    yes;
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

