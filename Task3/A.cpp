// diaa_said
// problem link: https://vjudge.net/contest/869344#problem/A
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

bool can(int v, int n, int k)
{
    int sum = v;
    while (v / k > 0)
    {
        v /= k;
        sum += v;
    }
    return sum >= n;
}

void goc()
{
    int n, k;
    cin >> n >> k;
    int l = 1, r = 1e10;
    int ans = -1;
    while (l <= r)
    {
        int mid = l + (r - l) / 2;
        if (can(mid, n, k))
        {
            ans = mid;
            r = mid - 1;
        }
        else
        {
            l = mid + 1;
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
