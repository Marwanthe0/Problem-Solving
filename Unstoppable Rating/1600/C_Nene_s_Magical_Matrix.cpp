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
    int n;
    cin >> n;
    vector<vector<int>> v(n, vector<int>(n, 0)), op;
    for (int i = n - 1; i >= 0; i--) {
        vector<int> top = {1, i + 1};
        for (int j = 0; j < n; j++) {
            v[i][j] = j + 1;
            top.push_back(j + 1);
        }
        op.push_back(top);
        top = {2, i + 1};
        for (int j = 0; j < n; j++) {
            v[j][i] = j + 1;
            top.push_back(j + 1);
        }
        op.push_back(top);
    }

    int sum = 0;
    for (auto &row : v)
        sum = accumulate(all(row), sum);
    cout << sum << " " << op.size() << endl;
    for (auto &row : op) {
        for (auto &vl : row)
            cout << vl << " ";
        cout << endl;
    }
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