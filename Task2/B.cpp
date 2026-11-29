// diaa_said
// problem link: https://vjudge.net/contest/869339#problem/B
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
    int n, q;
    cin >> n >> q;
    vi a(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    vi pref(n + 1);
    for (int i = 1; i <= n; i++)
    {
        pref[i] = a[i] + pref[i - 1];
    }
    while (q--)
    {
        int a, b, k;
        cin >> a >> b >> k;
        int sum = pref[b] - pref[a - 1];
        int total = pref[n] - sum + (b - a + 1) * k;
        cout << (total % 2 ? "YES\n" : "NO\n");
    }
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