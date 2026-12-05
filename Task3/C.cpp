// diaa_said
// problem link: https://vjudge.net/contest/869344#problem/C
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
    int n, m, k;
    cin >> n >> m >> k;
    vi h(n);
    for (int i = 0; i < n; i++)
    {
        cin >> h[i];
    }
    vi b(m);
    for (int i = 0; i < m; i++)
    {
        cin >> b[i];
    }
    sort(h.begin(), h.end());
    sort(b.begin(), b.end());

    int j = 0, ans = 0;
    for (int i = 0; i < n; i++)
    {
        auto it = lower_bound(b.begin() + j, b.end(), h[i]);

        if (it == b.end())
            break;

        ans++;

        j = it - b.begin() + 1;

        if (ans >= k)
        {
            cout << "Yes\n";
            return;
        }
    }
    cout << "No\n";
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