// diaa_said
// problem link: https://vjudge.net/contest/869339#problem/E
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

const int MAXN = 200005;

void goc()
{
    int n, k, q;
    cin >> n >> k >> q;
    vi temp(MAXN);
    for (int i = 1; i <= n; i++)
    {
        int l, r;
        cin >> l >> r;
        temp[l]++;
        temp[r + 1]--;
    }
    for (int i = 1; i < MAXN; i++)
    {
        temp[i] += temp[i - 1];
    }
    for (int i = 1; i < MAXN; i++)
    {
        if (temp[i] >= k)
            temp[i] = 1;
        else
            temp[i] = 0;
    }
    for (int i = 1; i < MAXN; i++)
    {
        temp[i] += temp[i - 1];
    }
    while (q--)
    {
        int a, b;
        cin >> a >> b;
        int ans = temp[b] - temp[a - 1];
        cout << ans line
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