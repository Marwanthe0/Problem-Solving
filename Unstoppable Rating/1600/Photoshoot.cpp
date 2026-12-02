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
    vector<int> v(n), ans(n, 0);
    for (auto &vl : v)
        cin >> vl;
    int a = n, b = n - 1;
    int l = 0, r = n - 1;
    vector<set<int>> val(n);
    while (l < r) {
        val[l].insert(a);
        val[l].insert(b);
        val[r].insert(a);
        val[r].insert(b);
        a -= 2, b -= 2;
        l++, r--;
    }
    if (l == r) {
        val[l].insert(1);
        val[r].insert(1);
    }
    for (int i = 0; i < n; i++) {
        if (!v[i])
            continue;
        if (val[i].count(v[i]) == 0) {
            minus;
            return;
        } else
            ans[i] = v[i];
    }
    l = 0, r = n - 1;
    while (l <= r) {
        if (ans[l] == 0 && ans[r] == 0) {
            vector<int> st;
            
            for (auto vl : val[l])
                st.push_back(vl);
            for (auto vl : val[r])
                st.push_back(vl);
            sort(all(st));
            ans[l] = st[0], ans[r] = st.back();
        } else if (ans[l] == 0) {
            vector<int> st;
            for (auto vl : val[l])
                st.push_back(vl);
            sort(all(st));
            if (ans[r] == st.back())
                ans[l] = st[0];
            else
                ans[l] = st.back();
        } else {
            vector<int> st;
            for (auto vl : val[r])
                st.push_back(vl);
            sort(all(st));
            if (ans[l] == st.back())
                ans[r] = st[0];
            else
                ans[r] = st.back();
        }
        l++, r--;
    }
    for (auto vl : ans)
        cout << vl << " ";
    cout << endl;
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