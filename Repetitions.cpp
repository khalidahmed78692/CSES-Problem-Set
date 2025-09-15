#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve()
{
    string s;
    cin >> s;
    char curchar = s[0];
    int ans = 1;
    int tempans = 1;
    for (int i = 1; i < s.size(); i++)
    {
        if (s[i] == curchar)
        {
            tempans++;
        }
        else
        {
            curchar = s[i];
            tempans = 1;
        }
        ans = max(tempans, ans);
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