#include <bits/stdc++.h>
using namespace std;
#define int long long
#define M 1000000007
#define INF 1e17
#define endl "\n"
#define all(v) v.begin(), v.end()
#define minus cout << "-1" << endl
#define zero cout << "0" << endl
#define yes cout << "YES" << endl
#define no cout << "NO" << endl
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
    int n, k;
    cin >> n >> k;
    vector<int> v(n);
    for (auto &vl : v) {
        cin >> vl;
        xb.add(vl);
    }
    int free = xb.N - xb.size();
    int repeat = free >= 60 ? k : min(k, (1ll << free));
    
    for (int i = 1, cnt = 1; cnt <= k; i++) {
        int val = xb.kth(i);
        for (int j = 0; j < repeat && cnt <= k; j++, cnt++) {
            cout << val << " ";
        }
    }
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    marwan();
    return 0;
}