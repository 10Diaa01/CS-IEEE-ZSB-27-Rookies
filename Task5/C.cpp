// diaa_said
// problem link: https://vjudge.net/contest/869347#problem/C
#include <bits/stdc++.h>
using namespace std;
// #define line << '\n';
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
    vi a(n);
    int tot = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        tot += a[i];
    }
    int ans = INF;

    for (int mask = 0; mask < (1 << n); mask++)
    {
        int sum = 0;

        for (int i = 0; i < n; i++)
        {
            if (mask & (1 << i))
                sum += a[i];
        }

        ans = min(ans, abs(tot - 2 * sum));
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