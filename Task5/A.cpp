// diaa_said
// problem link: https://vjudge.net/contest/869347#problem/A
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

int f(int n)
{
    if (n == 0)
        return 1;
    return n * f(n - 1);
}

void goc()
{
    int n;
    cin >> n;
    cout << f(n);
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