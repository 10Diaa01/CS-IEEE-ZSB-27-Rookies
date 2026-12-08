// diaa_said
// problem link: https://vjudge.net/contest/869345#problem/F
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
    int n, x;
    cin >> n >> x;
    vii a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i].first;
        a[i].second = i + 1;
    }
    sort(a.begin(), a.end());
    int l = 0, r = n - 1;
    while (l < r)
    {
        int sum = a[l].first + a[r].first;
        if (sum < x)
        {
            l++;
        }
        else if (sum > x)
        {
            r--;
        }
        else
        {
            cout << a[l].second << ' ' << a[r].second line
            return;
        }
    }
    cout << "IMPOSSIBLE\n";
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