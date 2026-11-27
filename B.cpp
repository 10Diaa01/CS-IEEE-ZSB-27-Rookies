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
    int n;
    cin >> n;
    if (n * (n + 1) % 4 != 0)
    {
        cout << "NO\n";
        return;
    }

    else
    {
        cout << "YES\n";
        vi a;
        bool chosen[n + 1] = {};
        int sum = 0;
        for (int i = n; i >= 1; i--)
        {
            if (sum + i <= n * (n + 1) / 4)
            {
                sum += i;
                a.push_back(i);
                chosen[i] = 1;
            }
        }

        vi b;
        for (int i = n; i >= 1; i--)
        {
            if (!chosen[i])
            {
                b.push_back(i);
            }
        }

        cout << (int)a.size() line for (auto &p : a)
        {
            cout << p << ' ';
        }
        cout line
                cout
            << (int)b.size() line for (auto &p : b)
        {
            cout << p << ' ';
        }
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