// diaa_said
// problem link: https://vjudge.net/contest/869345#problem/C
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
    int n, k;
    cin >> n >> k;
    vi a(n);

    vi freq(n + 1);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        freq[a[i]]++;
    }

    for (auto &x : a)
    {
        if (freq[x] % k != 0)
        {
            cout << 0 line return;
        }
    }

    vi cur(n + 1);
    int l = 0, ans = 0;
    for (int r = 0; r < n; r++)
    {
        cur[a[r]]++;
        while (cur[a[r]] > freq[a[r]] / k)
        {
            cur[a[l]]--;
            l++;
        }
        ans += r - l + 1;
    }

    cout << ans line
}

signed main()
{
    // fileIO();
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
        goc();
    return 0;
}