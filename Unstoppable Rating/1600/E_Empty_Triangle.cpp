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
void print(int a, int b, int c) {
    cout << "! " << a << " " << b << " " << c << endl;
    cout.flush();
}
int ask(int a, int b, int c) {
    cout << "? " << a << " " << b << " " << c << endl;
    cout.flush();
    int x;
    cin >> x;
    return x;
}
void marwan(int cs) {
    int n;
    cin >> n;
    if (n == 3) {
        print(1, 2, 3);
        return;
    }
    vector<int> vs = {1, 2, 3};
    for (int i = 1; i <= 75; i++) {
        int x = ask(vs[0], vs[1], vs[2]);
        if (x == 0) {
            print(vs[0], vs[1], vs[2]);
            return;
        } else
            vs[i % 3] = x;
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