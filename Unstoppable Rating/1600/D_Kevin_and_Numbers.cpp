#include <bits/stdc++.h>
using namespace std;
#define int long long
#define M 1000000007
#define N 1000005
#define INF 1e17
#define endl "\n"
#define all(v) v.begin(), v.end()
#define yes cout << "Yes" << endl
#define no cout << "No" << endl
#define minus cout << "-1" << endl
#define zero cout << "0" << endl
#define make_unique(x) \
    sort(all((x)));    \
    (x).erase(unique(all((x))), (x).end())
void marwan(int cs) {
    int n, m;
    cin >> n >> m;
    multiset<int> a, b;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        a.insert(x);
    }
    for (int i = 0; i < m; i++) {
        int x;
        cin >> x;
        if (a.find(x) != a.end()) {
            a.erase(a.find(x));
        } else
            b.insert(x);
    }
    while (b.size() && a.size() && (b.size() <= a.size())) {
        int x = *b.begin();
        int y = *a.begin();
        if (x < y) {
            no;
            return;
        }
        int x1 = x / 2, x2 = (x - x1);
        b.erase(b.begin());
        if (a.find(x1) != a.end())
            a.erase(a.find(x1));
        else
            b.insert(x1);
        if (a.find(x2) != a.end())
            a.erase(a.find(x2));
        else
            b.insert(x2);
    }
    if (b.empty() && a.empty())
        yes;
    else
        no;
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