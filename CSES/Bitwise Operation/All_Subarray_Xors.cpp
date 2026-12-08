#include <bits/stdc++.h>
using namespace std;
#define int long long
#define M 1000000007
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
struct XorBasis {
    vector<int> basis;
    int N = 0, tmp = 0;

    void add(int x) {
        N++;
        tmp |= x;
        for (auto &i : basis) {
            x = min(x, x ^ i);
        }
        if (!x)
            return;
        for (auto &i : basis) {
            if ((i ^ x) < i) {
                i ^= x;
            }
        }
        basis.push_back(x);
        sort(basis.begin(), basis.end());
    }

    int size() {
        return (int)basis.size();
    }

    void clear() {
        N = 0;
        tmp = 0;
        basis.clear();
    }

    bool possible(int x) {
        for (auto &i : basis) {
            x = min(x, x ^ i);
        }
        return !x;
    }

    int maxxor(int x = 0) {
        for (auto &i : basis) {
            x = max(x, x ^ i);
        }
        return x;
    }

    int minxor(int x = 0) {
        for (auto &i : basis) {
            x = min(x, x ^ i);
        }
        return x;
    }

    int cntxor(int x) {
        if (!possible(x)) {
            return 0ll;
        }
        return (1ll << (N - size()));
    }

    int sumOfAInt() {
        int ans = tmp * (1ll << (N - 1));
        return ans;
    }

    int kth(int k) {
        int sz = size();
        if (k > (1ll << sz)) {
            return -1;
        }
        k--;
        int ans = 0;
        for (int i = 0; i < sz; i++) {
            if ((k >> i) & 1) {
                ans ^= basis[i];
            }
        }
        return ans;
    }
} xb;

void marwan() {
    int n;
    cin >> n;
    vector<int> v(n);
    int x = 0;
    for (auto &vl : v) {
        cin >> vl;
        x ^= vl;
        xb.add(x);
    }
    int i = 1;
    while (1) {
        int x = xb.kth(i++);
        if (x == -1)
            break;
        cout << x << " ";
    }
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    marwan();
    return 0;
}