// diaa_said
// problem link: https://vjudge.net/contest/869345#problem/E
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
    int x;
    cin >> x;
    vi a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    int l = 0, ans = 0;
    int sum = 0;
    for (int r = 0; r < n; r++)
    {
        sum += a[r];
        while (sum > x)
        {
            sum -= a[l];
            l++;
        }
        if (sum == x)
        {
            ans++;
        }
    }
    cout << ans line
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