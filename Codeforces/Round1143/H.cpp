/*
* author: toan149
*/

#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    int tt; cin >> tt;
    while(tt--){
        int n, k; cin >> n >> k;
        vector a(n, 0), b(n, 0);

        for(int &x : a) cin >> x;
        for(int &x : b) cin >> x;

        int F = 1 << k;
        vector<long long> cnt(F, 0);
        for(int i = 0; i < n; i++){
            cnt[a[i]]++;
            cnt[b[i]]++;
            cnt[a[i] | b[i]]--;                 
        }
        for(int j = 0; j < k; j++)              
            for(int M = 0; M < F; M++)
                if(M >> j & 1) cnt[M] += cnt[M ^ (1 << j)];

        vector<long long> dp(F, LLONG_MAX);
        dp[0] = 0;
        for(int M = 1; M < F; M++){
            int sz = __builtin_popcount(M);     
            for(int j = 0; j < k; j++) if(M >> j & 1){
                int P = M ^ (1 << j);            
                dp[M] = min(dp[M], dp[P] + 1LL * sz * (cnt[M] - cnt[P]));
            }
        }
        cout << dp[F - 1] << '\n';
        }

    return 0;
}