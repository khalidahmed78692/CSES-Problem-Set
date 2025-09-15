#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define lli long long int

void solve()
{
    int n;
    cin >> n;
    vector<int> v;
    int val;
    for (int i = 0; i < n; i++)
    {
        cin >> val;
        v.push_back(val);
    }
    sort(v.begin(), v.end());

    int count = 0;
    val = 0;
    for (int i = 0; i < n; i++)
    {
        if (v[i] != val)
        {
            count++;
            val = v[i];
        }
    }
    cout << count << endl;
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