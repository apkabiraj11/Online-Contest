
#include <bits/stdc++.h>
using namespace std;

#define ll long long int
#define ln "\n"
#define yes cout << "YES" << ln
#define no cout << "NO" << ln

const int N = 1e6 + 9, mod = 1e9 + 7;

int dp[55][105][105];
string s;

int solve(int i, int a, int b)
{
    if (i == s.size())
        return a + b;

    int &ret = dp[i][a][b];

    if (ret != -1)
        return ret;

    ret = a + b;

    if (s[i] == '+')
    {
        if (a > 0)
            ret = max(ret, solve(i + 1, a - 1, b + 1));

        if (b > 0)
            ret = max(ret, solve(i + 1, a, b + 1));
    }
    else
    {
        if (a > 0)
            ret = max(ret, solve(i + 1, a - 1, b));

        if (b > 0)
            ret = max(ret, solve(i + 1, a + 1, b - 1));
    }

    return ret;
}

void solve()
{
    int x, y, m;
    cin >> x >> y >> m;

    cin >> s;

    memset(dp, -1, sizeof(dp));

    cout << solve(0, x, y) << ln;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;

    while (t--)
    {
        solve();
    }

    return 0;
}

/*
    LEARNING IS FUN
    SO ENJOY IT
*/
