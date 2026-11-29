// diaa_said
// problem link: https://vjudge.net/contest/869339#problem/D
#include <bits/stdc++.h>
using namespace std;
#define line << '\n';
#define int long long
#define ll long long
#define INF LONG_LONG_MAX
typedef pair<int, int> ii;
typedef vector<ii> vii;
typedef vector<int> vi;
typedef vector<vector<int>> vvi;

void goc()
{
    int n;
    cin >> n;
    vi a(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }

    vi pref(n + 1);
    vi suff(n + 1);
    pref[0] = a[1];
    suff[n] = a[n];

    for (int i = 1; i <= n; i++)
    {
        pref[i] = gcd(pref[i - 1], a[i]);
    }

    for (int i = n - 1; i >= 1; i--)
    {
        suff[i] = gcd(suff[i + 1], a[i]);
    }

    int ans = 1;
    for (int i = 1; i <= n; i++)
    {
        if (i == 1)
        {
            int cur = suff[2];
            ans = max(ans, cur);
        }
        else if (i == n)
        {
            int cur = pref[n - 1];
            ans = max(ans, cur);
        }
        else
        {
            int curl = pref[i - 1];
            int curr = suff[i + 1];
            int cur = gcd(curl, curr);
            ans = max(ans, cur);
        }
    }
    cout << ans;
}

signed main()
{
    // fileIO();
    ios::sync_with_stdio(0);
    cin.tie(0);
    // int t;
    // cin >> t;
    // while (t--)
    goc();
    return 0;
}