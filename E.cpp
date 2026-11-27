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

const int MAX = 1e9 + 1;

void goc()
{
    int n;
    cin >> n;
    vi a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    stack<int> st;
    for (int i = 0; i < n; i++)
    {
        while (!st.empty())
        {
            if (a[st.top()] >= a[i])
            {
                st.pop();
            }
            else
            {
                cout << st.top() + 1 << ' ';
                break;
            }
        }

        if (st.empty())
        {
            cout << "0 ";
        }
        st.push(i);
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