#include <bits/stdc++.h>
using namespace std;
#define int long long
#define M 1000000007
int mod(int x) { return (x + M) % M; }
void marwan(int cs) {
    int n, k;
    cin >> n >> k;
    vector<int> v(n), sf(n);
    for (auto &vl : v)
        cin >> vl;
    int sum = INT_MIN, pos = 0;
    for (int i = n - 1; i >= 0; i--) {
        if (v[i] > 0)
            pos += v[i];
        if (pos)
            sum = pos;
        else
            sum = max(sum, v[i]);
        sf[i] = sum;
        if (i != n - 1)
            sf[i] += sf[i + 1];
    }
    vector<int> last = {1};
    multiset<int> ms;
    ms.insert(1);
    int l = 0, r = 0;
    for (int i = 0; i < n; i++) {
        int hi = *ms.begin();
        int tans = mod(mod(hi) * 1ll * mod(sf[i]));
        // cerr << hi << " " << sf[i] << endl;
        cout << tans;
        if (i != n - 1)
            cout << " ";
        last.push_back(tans);
        ms.insert(tans);
        if (i >= k - 1) {
            ms.erase(ms.find(last[l++]));
        }
    }
    // cerr << endl;
    if (cs)
        cout << endl;
}
int32_t main() {
    // Your code here
    int t;
    cin >> t;
    while (t--)
        marwan(t);
    return 0;
}