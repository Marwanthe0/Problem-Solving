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
    int khali_table = k, vora_table_e_khali_chair = 0, boshese = 0, convert_korbo = 0;
    for (char c : s) {
        if (c == 'I') {
            if (khali_table > 0) {
                khali_table -= 1;
                vora_table_e_khali_chair += x - 1;
                boshese += 1;
            }
        } else if (c == 'A') {
            if (vora_table_e_khali_chair > 0) {
                vora_table_e_khali_chair -= 1;
                convert_korbo += 1;
                boshese += 1;
            } else if (khali_table > 0) {
                khali_table -= 1;
                vora_table_e_khali_chair += (x - 1);
                boshese += 1;
            }
        } else if (c == 'E') {
            if (vora_table_e_khali_chair > 0) {
                vora_table_e_khali_chair -= 1;
                boshese += 1;
            } else if (convert_korbo > 0) { // onno table e pathaitam parmu
                if (khali_table > 0) {      // dekha lagbo onno table khali ase ki na
                    khali_table -= 1;
                    convert_korbo -= 1;
                    vora_table_e_khali_chair += (x - 1);
                    boshese += 1;
                }
            }
        }
    }
    cout << boshese << endl;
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