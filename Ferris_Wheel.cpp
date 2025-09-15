#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define lli long long int

void solve()
{
    int n, x;
    cin >> n >> x;
    vector<int> weights;
    int weight;
    for (int i = 0; i < n; i++)
    {
        cin >> weight;
        weights.push_back(weight);
    }
    sort(weights.begin(), weights.end());
    // for (auto val : weights)
    // {
    //     cout << val << " ";
    // }
    // cout << endl;
    int count = 0;
    int l = 0, r = n - 1;
    // cout << "kahlid" << endl;
    while (l <= r)
    {
        if (weights[l] + weights[r] <= x)
        {
            l++;
        }
        r--;
        // cout << endl;
        count++;
    }
    cout << count << endl;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int t = 1;
    // cin >> t;
    // while (t--)
    solve();
    return 0;
}