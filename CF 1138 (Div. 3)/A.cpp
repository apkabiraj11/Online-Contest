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
	int l, a, b;
	cin >> l >> a >> b;
	vector<int>have(l+ 5, 0), have2(l + 5, 0);
	int i = 0;
	while(have[i] != 1){
		have[i] = 1;
		i += a;
		i %= l;
	}
	i = 0;
	while(have2[i] != 1){
		have2[i] = 1;
		i += b;
		i %= l;
	}
	int ans = 0;
	for(int i = 0; i < l; i++){
		if(have[i] == 0)
			continue;
		ans += (have[i] == have2[i]);
	}
	cout << ans << ln;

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

