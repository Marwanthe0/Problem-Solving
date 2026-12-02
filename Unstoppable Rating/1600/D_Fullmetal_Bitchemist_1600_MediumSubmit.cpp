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
    string s;
    cin >> s;
    map<int, int> m, m2;
    int count = 0;
    int a = 0, b = 0;
    m[0]++;
    int cnt2 = 0, a2 = 0, b2 = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] == '0')
            a++;
        else
            b++;
        int dif = (a - b + 3 * n) % 3;
        int tans = m[(dif + 1) % 3] + m[(dif + 2) % 3];
        // cout << tans << " ";
        count += tans;
        m[dif]++;
    }
    cnt2 = 1;
    for (int i = 1; i < n; i++) {
        if (s[i] != s[i - 1])
            cnt2++;
        else
            cnt2 = 1;
        if (cnt2 >= 3)
            count -= (cnt2 - 1) / 2;
    }
    cout << count << endl;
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