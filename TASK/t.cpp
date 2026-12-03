/*
* author: toan149
*/

#include <bits/stdc++.h>

using namespace std;

const long long INF = 1e18;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    int n, W; cin >> n >> W;
    vector<int> w(n + 1), v(n + 1);

    for(int i = 1; i <= n; i++) cin >> w[i] >> v[i];

    long long sumV = 0;
    for(int i = 1; i <= n; i++) sumV += v[i];

    vector<vector<long long>> dp(n + 1, vector<long long> (sumV + 1, INF));

    dp[0][0] = 0;
    for(int i = 1; i <= n; i++){
        for(int j = 0; j <= sumV; j++){
            if(v[i] > j){
                dp[i][j] = dp[i - 1][j];
            }else{
                dp[i][j] = min(dp[i - 1][j], w[i] + dp[i - 1][j - v[i]]);
            }
        }
    }

    for(int i = sumV; i >= 0;i--){
        if(dp[n][i] <= W){
            cout << i << '\n';
            break;
        }
    }
    return 0;
}
