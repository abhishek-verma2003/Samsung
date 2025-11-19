#include <bits/stdc++.h>
#define int long long
using namespace std;

map<tuple<int,int,int,int>, int> dp;

int solve2(int i, int l, int n, vector<int>& a, int maxi, int mini) {
    if (i == l) {
        if (n == 0) return maxi - mini;
        return LLONG_MAX;
    }
    if (n == 0) return LLONG_MAX;

    auto key = make_tuple(i, n, maxi, mini);
    if (dp.count(key)) return dp[key];

    int ans = LLONG_MAX;
    int currSum = 0;

    for (int j = i; j < l; j++) {
        currSum += a[j];

        int newMaxi = maxi, newMini = mini;
        if (maxi == LLONG_MIN && mini == LLONG_MAX) {
            newMaxi = newMini = currSum;
        } else {
            newMaxi = max(maxi, currSum);
            newMini = min(mini, currSum);
        }

        ans = min(ans, solve2(j + 1, l, n - 1, a, newMaxi, newMini));
    }

    return dp[key] = ans;
}

void solve() {
    int n, m;
    cin >> n >> m;
    vector<int> a(m);
    for (int i = 0; i < m; i++) cin >> a[i];

    for (int i = 0; i < m; i++) a.push_back(a[i]);

    int ans = LLONG_MAX;
    for (int i = 0; i < m; i++) {
        dp.clear();
        ans = min(ans, solve2(i, i + m, n, a, LLONG_MIN, LLONG_MAX));
    }
    cout << ans << "\n";
}

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}