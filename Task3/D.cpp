// diaa_said
// problem link: https://vjudge.net/contest/869344#problem/D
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

bool can(int mid, int t, const vi &a, int n)
{
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += mid / a[i];
        if (sum >= t)
            return true;
    }
    return false;
}

void goc()
{
    int n, t;
    cin >> n >> t;
    vi a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int l = 1, r = 1e18;
    int ans = -1;
    while (l <= r)
    {
        int mid = l + (r - l) / 2;
        if (can(mid, t, a, n))
        {
            ans = mid;
            r = mid - 1;
        }
        else
        {
            l = mid + 1;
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