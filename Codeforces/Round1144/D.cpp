/*
* author: toan149
*/

#include <bits/stdc++.h>

using namespace std;

#ifdef LOCAL
#include "algo/debug.h"
#else
#define debug(...) 42
#define debug_range(...) 42
#endif

const int mod = 998244353;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    int t; cin >> t;
    while(t--){
        int n, m; cin >> n >> m;
        vector<int> b(n + 1, 0);
        for(int i = 1; i <= n; i++){
            cin >> b[i];
        }

        long long ans = 1;
        for(int i = 1; i <= n; i++){
            ans = ans * min(i, m - b[i] + 1) % mod;
        }

        ans %= mod;
        cout << ans << '\n';
    }

    return 0;
}
