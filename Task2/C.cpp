// diaa_said
// problem link: https://vjudge.net/contest/869339#problem/C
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

void fileIO() {
    freopen("bcount.in", "r", stdin);
    freopen("bcount.out", "w", stdout);
}

void goc()
{
    int n, q;
    cin >> n >> q;
    vi a(n + 1);
    vi _1(n + 1);
    vi _2(n + 1);
    vi _3(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        switch (a[i])
        {
        case 1:
            _1[i] = 1;
            break;
        case 2:
            _2[i] = 1;
            break;
        case 3:
            _3[i] = 1;
            break;
        default:
            break;
        }
    }

    vi pref1(n + 1);
    vi pref2(n + 1);
    vi pref3(n + 1);
    for (int i = 1; i <= n; i++)
    {
        pref1[i] = _1[i] + pref1[i - 1];
        pref2[i] = _2[i] + pref2[i - 1];
        pref3[i] = _3[i] + pref3[i - 1];
    }

    while (q--)
    {
        int a, b;
        cin >> a >> b;
        int ans1 = pref1[b] - pref1[a - 1];
        int ans2 = pref2[b] - pref2[a - 1];
        int ans3 = pref3[b] - pref3[a - 1];
        cout << ans1 << ' ' << ans2 << ' ' << ans3 line
    }
}

signed main()
{
    fileIO();
    ios::sync_with_stdio(0);
    cin.tie(0);
    // int t;
    // cin >> t;
    // while (t--)
    goc();
    return 0;
}