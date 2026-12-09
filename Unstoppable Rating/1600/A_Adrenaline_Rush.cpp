#include <bits/stdc++.h>
using namespace std;
#define int long long
#define M 1000000007
#define N 1000005
#define INF 1e17
#define endl "\n"
#define all(v) v.begin(), v.end()
#define minus cout << "-1" << endl
#define zero cout << "0" << endl
#define yes cout << "YES" << endl
#define no cout << "NO" << endl
#define make_unique(x) sort(all((x))); (x).erase(unique(all((x))), (x).end())
void marwan()
{
    int n;
    cin >> n;
    vector<int> c(n + 1), pos(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> c[i];
        pos[c[i]] = i;
    }

    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++)
    {
        a[i] = i;
    }

    vector<pair<int, int>> ans;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n - i; j++)
        {
            if (a[j] < a[j + 1])
            {
                ans.push_back({a[j + 1], a[j]});
                swap(a[j], a[j + 1]);
            }
        }
    }

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n - i; j++)
        {
            if (pos[a[j]] > pos[a[j + 1]])
            {
                ans.push_back({a[j + 1], a[j]});
                swap(a[j], a[j + 1]);
            }
        }
    }

    cout << ans.size() << endl;
    for (auto &[x, y] : ans)
    {
        cout << x << " " << y << endl;
    }
}
int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    marwan();
    return 0;
}