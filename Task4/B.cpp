// diaa_said
// problem link: https://vjudge.net/contest/869345#problem/B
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
    vi a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    int l = 0, r = n - 1;
    int timeA = 0, timeB = 0;
    int A = 0, B = 0;
    while (l <= r)
    {
        if (timeA <= timeB)
        {
            timeA += a[l];
            A++;
            l++;
        }
        else
        {
            timeB += a[r];
            B++;
            r--;
        }
    }
    cout << A << " " << B << '\n';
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