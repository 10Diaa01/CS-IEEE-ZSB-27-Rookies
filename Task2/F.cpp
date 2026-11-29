// diaa_said
// problem link: https://vjudge.net/contest/869339#problem/F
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
    vi b;
    b = a;
    sort(b.begin(), b.end());

    vi prefa(n + 1), prefb(n + 1);
    for (int i = 1; i <= n; i++)
    {
        prefa[i] = prefa[i - 1] + a[i];
        prefb[i] = prefb[i - 1] + b[i];
    }
    int m;
    cin >> m;
    while (m--)
    {
        int type, l, r;
        cin >> type >> l >> r;
        int ans = 0;
        if (type == 1)
        {
            ans = prefa[r] - prefa[l - 1];
            cout << ans line
        }
        else
        {
            ans = prefb[r] - prefb[l - 1];
            cout << ans line
        }
    }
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