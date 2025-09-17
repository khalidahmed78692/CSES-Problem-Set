#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define lli long long int

void solve()
{
    int n;
    cin >> n;
    vector<int> p(n);
    int l = INT_MAX, r = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        cin >> p[i];
        l = min(l, p[i]);
        r = max(r, p[i]);
    }

    sort(p.begin(), p.end());
    int mid = (n - 1) / 2;
    ll min_cost = 0;
    for (int i = 0; i < n; i++)
    {
        min_cost += abs(p[i] - p[mid]);
    }
    cout << min_cost << endl;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    solve();
    return 0;
}