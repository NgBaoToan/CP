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

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        string s; cin >> s;

        int ans = n;
        int cnt = 0;
        for(int i = 0; i < n; i++){
            if(s[i] == 'R'){
                cnt++;
            }else{
                ans -= (cnt + 1)/ 2;
                cnt = 0;
            }
        }

        ans -= (cnt + 1) / 2;

        cout << ans << '\n';
    }

    return 0;
}