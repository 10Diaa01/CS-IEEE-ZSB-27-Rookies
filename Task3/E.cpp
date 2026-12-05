// diaa_said
// problem link: https://vjudge.net/contest/869344#problem/E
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

bool can(int mid, const vi &a, int n, const vi &b)
{
    int j = 0;

    for (int i = 0; i < n; i++)
    {
        while (j + 1 < b.size() &&
               abs(a[i] - b[j + 1]) <= abs(a[i] - b[j]))
        {
            j++;
        }

        if (abs(a[i] - b[j]) > mid)
            return false;
    }

    return true;
}

void goc()
{
    int n, m;
    cin >> n >> m;
    vi a(n);
    vi b(m);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (int i = 0; i < m; i++)
    {
        cin >> b[i];
    }
    int l = 0, r = 2e9;
    int ans = -1;
    while (l <= r)
    {
        int mid = l + (r - l) / 2;
        if (can(mid, a, n, b))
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