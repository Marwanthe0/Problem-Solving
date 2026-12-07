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
    int h, w, x, y, a, b;
    cin >> h >> w >> x >> y >> a >> b;
    pair<int, int> alice = {y, y}, bob = {b, b};
    int al = x, bo = a;
    while (al <= h && bo >= 1) {
        alice.first = max(1ll, alice.first - 1);
        alice.second = min(w, alice.second + 1);
        al++;
        if (al == bo && bob.first >= alice.first && bob.second <= alice.second) {
            cout << "Alice" << endl;
            return;
        }

        bob.first = max(1ll, bob.first - 1);
        bob.second = min(w, bob.second + 1);
        bo--;

        if (al == bo && bob.first <= alice.first && bob.second >= alice.second) {
            cout << "Bob" << endl;
            return;
        }
    }
    cout << "Draw" << endl;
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