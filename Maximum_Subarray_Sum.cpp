#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define lli long long int

void solve()
{
    int n;
    cin >> n;
    vector<int> x(n);
    for (int i = 0; i < n; i++)
        cin >> x[i];

    ll max_sum = INT_MIN;
    ll sum = 0;

    for (int i = 0; i < n; i++)
    {
        if (sum + x[i] > x[i])
            sum += x[i];
        else
            sum = x[i];
        max_sum = max(max_sum, sum);
    }
    cout << max_sum << endl;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    solve();
    return 0;
}