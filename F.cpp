// diaa_said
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
    int x, n;
    cin >> x >> n;
    vi a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    int q;
    cin >> q;
    set<int> p;
    int w = x;
    while (q--)
    {
        int pi;
        cin >> pi;
        pi--;
        if (p.find(pi) != p.end())
        {
            p.erase(pi);
            w -= a[pi];
        }
        else
        {
            p.insert(pi);
            w += a[pi];
        }
        cout << w line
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