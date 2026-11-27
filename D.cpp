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
    int n, x;
    cin >> n >> x;
    vi a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    map<int, vi> idx;
    for (int i = 0; i < n; i++)
    {
        idx[a[i]].push_back(i + 1);
    }
    sort(a.begin(), a.end());
    int l = 0, r = n - 1;
    while (l < r)
    {
        if (a[l] + a[r] > x)
        {
            r--;
        }
        else if (a[l] + a[r] < x)
        {
            l++;
        }
        else
        {
            if (a[l] == a[r])
            {
                cout << idx[a[l]][0] << ' ' << idx[a[l]][1];
            }
            else
            {
                cout << idx[a[l]][0] << ' ' << idx[a[r]][0];
            }
            return;
        }
    }
    cout << "IMPOSSIBLE";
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