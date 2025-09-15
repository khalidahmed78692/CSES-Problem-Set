#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define lli long long int

void solve()
{
    int n, x;
    cin >> n >> x;
    vector<pair<int, int>> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i].first;
        a[i].second = i + 1;
    }

    sort(a.begin(), a.end());

    int l = 0, r = n - 1;
    int sum;
    while (l < r)
    {
        sum = a[l].first + a[r].first;
        if (sum == x)
        {
            int left = min(a[l].second, a[r].second);
            int right = max(a[l].second, a[r].second);
            cout << left << " " << right << endl;
            return;
        }
        else if (sum < x)
        {
            l++;
        }
        else
        {
            r--;
        }
    }
    cout << "IMPOSSIBLE" << endl;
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