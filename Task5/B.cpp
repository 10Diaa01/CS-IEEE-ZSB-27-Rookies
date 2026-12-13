// diaa_said
// problem link: https://vjudge.net/contest/869347#problem/B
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

    while (n > 1)
    {
        cout << n << ' ';

        if (n % 2)
        {
            n = 3 * n + 1;
        }
        else
            n = n / 2;
    }
    cout << 1;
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