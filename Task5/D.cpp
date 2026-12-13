// diaa_said
// problem link: https://vjudge.net/contest/869347#problem/D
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
    string s1, s2;
    cin >> s1 >> s2;

    int fend = 0, cur = 0;

    for (char c : s1)
    {
        if (c == '+')
            fend++;
        else
            fend--;
    }

    int q = 0;

    for (char c : s2)
    {
        if (c == '+')
            cur++;
        else if (c == '-')
            cur--;
        else
            q++;
    }

    int cnt = 0;

    for (int mask = 0; mask < (1 << q); mask++)
    {
        int pos = cur;

        for (int i = 0; i < q; i++)
        {
            if (mask & (1 << i))
                pos++;
            else
                pos--;
        }

        if (pos == fend)
            cnt++;
    }

    double ans = (double)cnt / (1 << q);

    cout << fixed << setprecision(12) << ans;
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