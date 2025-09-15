#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve()
{
    ll n;
    cin >> n;
    while (n > 1)
    {
        cout << n << " ";
        if (n % 2)
            n = n * 3 + 1;
        else
            n /= 2;
    }
    cout << "1" << endl;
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