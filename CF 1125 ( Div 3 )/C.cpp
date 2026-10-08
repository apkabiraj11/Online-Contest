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
    ll n;
    cin >> n;
    vector<ll> ev, odd;
    for(ll i = 0; i < n;  i++){
    	ll x;
    	cin >> x;
    	if(i % 2 == 0){
    		ev.push_back(x);
    	}
    	else odd.push_back(x);
    }

    map<ll,ll> mp1, mp2;
    vector<ll>one, two;
    for(ll i = 0; i < ev.size() - 2; i++){
    	ll sum = ev[i] + ev[i + 1] - ev[i + 2];
    	mp1[sum]++;
    	one.push_back(sum);
    }

    for(ll i = 0; i < odd.size() - 2; i++){
    	ll sum = odd[i] + odd[i + 1] - odd[i + 2];
    	mp2[sum]++;
    	two.push_back(sum);
    }

    ll ans = 0;
    for(auto [x,y] : mp1){
    	ans += y * mp2[x];
    }

    map<ll,ll> left, right;
    for(ll i = 2; i < one.size(); i++){
    	ans += left[one[i]];
    	left[one[i - 2]]++;
    }

	for(ll i = 2; i < two.size(); i++){
    	ans += right[two[i]];
    	right[two[i - 2]]++;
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

