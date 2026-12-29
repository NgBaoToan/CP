#include <bits/stdc++.h>
#define TASK "TASK"
using namespace std;

using ll = long long;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
#ifndef ONLINE_JUDGE
    freopen(TASK "_in.txt", "r", stdin);
    freopen(TASK "_out.txt", "w", stdout);
#endif

    int n; cin >> n;
    vector<int> a(n);
    for(int &x : a) cin >> x;

    vector<int> dp(n + 1, 0);
    if(n> 1) dp[1] = abs(a[1] - a[0]);
    for(int i = 2; i < n; i++){
        dp[i] = min(dp[i - 1] + abs(a[i] - a[i - 1]), dp[i - 2] + abs(a[i] - a[i - 2]));
    }

    cout << dp[n - 1];

    return 0;
}