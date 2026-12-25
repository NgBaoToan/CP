/*
* author: toan149
*/

#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        map<long long, long long> mp;
        for(int i = 0; i < n; i++){
            long long x; cin >> x;
            mp[x]++;
        }

        long long ans = 0;
        long long lastE = -1;
        for(auto &[x, y] : mp){
            long long p = 1;
            long long k = 0;
            while(x % (p * 2) == 0){
                p *= 2;
                k++;
            }

            if(p == x){
                long long st = max(k, lastE + 1);
                ans += y * (y - 1) / 2;
                ans += y * (st - k);
                lastE = st + y - 1;
            }

            else if(y > 1){
                ans += y - 1;
                mp[x + p] += y - 1;
            }
        }

        cout << ans << '\n';
    }

    return 0;
}