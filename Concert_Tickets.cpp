#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define lli long long int

void solve()
{
    int n, m;
    cin >> n >> m;
    multiset<int> h;
    int ticketprice;
    for (int i = 0; i < n; i++)
    {
        cin >> ticketprice;
        h.insert(ticketprice);
    }
    int customerprice;
    for (int i = 0; i < m; i++)
    {
        cin >> customerprice;
        auto it = h.upper_bound(customerprice);
        if (it == h.begin())
        {
            cout << -1 << endl;
        }
        else
        {
            it--;
            cout << *it << endl;
            h.erase(it);
        }
    }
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