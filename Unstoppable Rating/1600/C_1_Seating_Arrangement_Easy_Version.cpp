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
    int n, k, x;
    cin >> n >> k >> x;
    string s;
    cin >> s;
    multiset<int> ts;
    for (int i = 0; i < k; i++)
        ts.insert(x);
    auto f = [&](string &t) {
        int ans = 0;
        multiset<int> ms = ts;
        for (int i = 0; i < n; i++) {
            if (ms.empty())
                break;
            if (t[i] == 'E') {
                int val = *ms.begin();
                if (val < x) {
                    ans++;
                    ms.erase(ms.begin());
                    val--;
                    if (val)
                        ms.insert(val);
                }
            } else {
                int val = *ms.rbegin();
                if (val == x) {
                    ans++;
                    ms.erase(--ms.end());
                    val--;
                    if (val)
                        ms.insert(val);
                }
            }
        }
        return ans;
    };
    int ans = 0, flag = false;
    {
        string t = s;
        for (int j = 0; j < n; j++) {
            if (t[j] == 'A')
                t[j] = 'E';
        }
        ans = max(ans, f(t));
    }
    for (int i = 0; i < n; i++) {
        if (s[i] == 'A') {
            string t = s;
            for (int j = 0; j < n; j++) {
                if (t[j] == 'A')
                    t[j] = (j <= i ? 'I' : 'E');
            }
            ans = max(ans, f(t));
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
        // cout << "Case " << i << ": ";
        marwan(i);
    }
    return 0;
}