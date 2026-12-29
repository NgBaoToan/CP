#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);

    int n; cin >> n;
    vector<int> a(n);
    for(int &x : a) cin >> x;
    vector<int> dp(n + 1, 0);

    dp[0] = a[0];
    dp[1] = abs(a[1] - a[0]);
    dp[2] = min(abs(a[1] - a[0]), abs(a[2] - a[0]));

    for(int i = 3; i <= n; i++){
        dp[i] = min(dp[i - 1] + abs(a[i - 1] - a[i - 2]), dp[i - 2] + abs(a[i - 1] - a[i - 3]));
    }


    for(int i = 0; i <= n; i++){
        cout << dp[i] << ' ';
    }
    return 0;
}