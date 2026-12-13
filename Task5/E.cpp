// diaa_said
// problem link: https://vjudge.net/contest/869347#problem/E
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
    string s;
    cin >> s;
    sort(s.begin(), s.end());

    int ans = 0;

    do
    {
        ans++;
    } while (next_permutation(s.begin(), s.end()));

    cout << ans << '\n';

    sort(s.begin(), s.end());
    do
        cout << s << '\n';
    while (next_permutation(s.begin(), s.end()));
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