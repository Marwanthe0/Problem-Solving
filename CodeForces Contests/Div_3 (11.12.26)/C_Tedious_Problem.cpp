#include <bits/stdc++.h>
using namespace std;
#define int long long
#define M 1000000007
#define N 1000005
#define INF 1e17
#define endl "\n"
#define all(v) v.begin(), v.end()
#define yes cout << "YES" << endl
#define no cout << "NO" << endl
#define minus cout << "-1" << endl
#define zero cout << "0" << endl
#define make_unique(x) \
    sort(all((x)));    \
    (x).erase(unique(all((x))), (x).end())
void marwan(int cs) {
    int n, x;
    cin >> n >> x;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
        cin >> v[i];
    string ans = "-";
    for (int i = 1; i < n; i++) {
        if (v[i] >= v[i - 1]) {
            ans.push_back('-');
            continue;
        } else {
            int a = v[i] + x, b = v[i] * x;
            if (a >= v[i - 1] && b >= v[i - 1]) {
                if (a < b) {
                    ans.push_back('+');
                    v[i] = a;
                } else {
                    ans.push_back('*');
                    v[i] = b;
                }
            } else if (a >= v[i - 1]) {
                ans.push_back('+');
                v[i] = a;
            } else if (b >= v[i - 1]) {
                ans.push_back('*');
                v[i] = b;
            } else {
                minus;
                return;
            }
        }
    }
    cout << ans << endl;
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        marwan(i);
    }
    return 0;
}