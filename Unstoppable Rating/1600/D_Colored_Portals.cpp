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
int n, q;
vector<vector<int>> g;
void marwan(int cs) {
    cin >> n >> q;
    vector<vector<int>> g(n + 1, vector<int>(7, 1e9)), gf(n + 1, vector<int>(7, 1e9)), con(7, vector<int>(7, 0));
    map<string, int> mp = {{"BG", 1}, {"BR", 2}, {"BY", 3}, {"GR", 4}, {"GY", 5}, {"RY", 6}};
    for (auto [x, y] : mp) {
        for (auto [i, j] : mp) {
            if (x[0] == i[0] || x[1] == i[1] || x[0] == i[1] || x[1] == i[0])
                con[y][j] = con[j][y] = 1;
        }
    }
    vector<int> last(7, -1);
    vector<string> vals(n);
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        vals[i] = s;
        int u = mp[s];
        for (int v = 1; v <= 6; v++) {
            if (con[u][v] && last[v] != -1) {
                g[i + 1][v] = min(g[i + 1][v], i - last[v]);
            }
        }
        last[u] = i;
    }
    last.assign(7, -1);

    for (int i = n - 1; i >= 0; i--) {
        string &s = vals[i];
        int u = mp[s];
        for (int v = 1; v <= 6; v++) {
            if (con[u][v] && last[v] != -1) {
                gf[i + 1][v] = min(gf[i + 1][v], last[v] - i);
            }
        }
        last[u] = i;
    }

    while (q--) {
        int u, v;
        cin >> u >> v;
        if (u > v)
            swap(u, v);
        int x = mp[vals[u - 1]];
        int y = mp[vals[v - 1]];
        if (con[x][y]) {
            cout << v - u << endl;
        } else {
            int ans = v - u, extra = 1e9;
            for (int j = 1; j <= 6; j++) {
                if (con[x][j] && con[y][j])
                    extra = min({extra, 2 * gf[v][j], 2 * g[u][j]});

                if (con[x][j] && con[y][j] && gf[u][j] < ans && g[v][j] < ans)
                    extra = 0;
            }
            if (ans + extra >= 1e9)
                minus;
            else
                cout << ans + extra << endl;
        }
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