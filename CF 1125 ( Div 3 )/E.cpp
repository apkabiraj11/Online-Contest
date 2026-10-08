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
    int n;
    cin >> n;
    vector<int>ar(n + 1), br(n + 1);
    for(int i = 1; i<= n; i++)
    	cin >> ar[i];
    for(int i = 1; i<= n; i++)
    	cin >> br[i];

    vector<ll> pref1(n + 1), pref2(n + 1); 
    for(int i = 1; i < n; i++) { 

        pref1[i] = pref1[i - 1];
        pref2[i] = pref2[i - 1];

        if(i % 2) { 
            if(ar[i] == br[i + 1]) { 
                pref1[i] += 2; 
            } 
            else pref1[i] += 1; 

            if(br[i] == ar[i + 1]) { 
                pref2[i] += 2; 
            } 
            else pref2[i] += 1; 

        } 
        else { 
            if(br[i] == ar[i + 1]) { 
                pref1[i] += 2; 
            } 
            else pref1[i] += 1; 


            if(ar[i] == br[i + 1]) { 
                pref2[i] += 2; 
            } 
            else pref2[i] += 1; 
        } 
    } 

    // for(int i = 1; i <= n; i++){
    // 	cout << pref1[i] << " ";
    // }
    // cout << ln;
    // for(int i = 1; i <= n; i++){
    // 	cout << pref2[i] << " ";
    // }
    // cout << ln;
    // cout << pref1[n - 1] << " " << pref2[n - 1] << ln; 
 
    ll ans = pref1[n - 1] + pref2[n - 1] + ((ar[n] == br[n]) ? 2 : 1); 

    ll pref = 0;

    for(int i = 1; i < n; i++){

    	pref += (ar[i] == br[i])? 2 : 1;
    	pref += (br[i] == ar[i + 1])? 2 : 1;

    	ll temp =  pref + pref1[n - 1] + pref2[n - 1] + ((ar[n] == br[n])? 2:1) - pref1[i] - pref2[i];
    	ans = max(ans, temp);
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

