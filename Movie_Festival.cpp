#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define lli long long int

void solve()
{
    int n;
    cin >> n;
    vector<pair<int, int>> movies(n);
    for (int i = 0; i < n; i++)
    {
        cin >> movies[i].first >> movies[i].second;
    }
    sort(movies.begin(), movies.end(), [](pair<int, int> &a, pair<int, int> &b)
         { return a.second < b.second; });

    int i = 0, j = 1;
    int ans = 1;
    while (j < n)
    {
        if (movies[i].second <= movies[j].first)
        {
            ans++;
            i = j;
        }
        j++;
    }
    cout << ans << endl;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    // int t = 1;
    // cin >> t;
    // while (t--)
    solve();
    return 0;
}