#include <bits/stdc++.h>

using namespace std;

#ifdef LOCAL
#include "algo/debug.h"
#else
#define debug(...) 42
#endif

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tt;
    cin >> tt;
    while (tt--) {
        int n, s, m;
        cin >> n >> s >> m;
        vector<int> l(n), r(n);
        for (int i = 0; i < n; i++) {
            cin >> l[i] >> r[i];
        }
        bool ok = (l[0] >= s) || (r[n - 1] <= m - s);
        for (int i = 0; i < n - 1; i++) {
            ok |= (l[i + 1] - r[i] >= s);
        }
        cout << (ok ? "YES" : "NO") << '\n';
    }
    return 0;
}