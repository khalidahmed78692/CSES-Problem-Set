#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve()
{
    int n;
    cin >> n;
    vector<int> v;
    int temp;
    int ans = 0;
    for (int i = 0; i < n - 1; i++)
    {
        cin >> temp;
        v.push_back(temp);
        ans = ans ^ (i + 1) ^ temp;
    }
    ans = ans ^ n;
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