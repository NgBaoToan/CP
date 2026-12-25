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
        vector a(n, 0);
        for(int &x : a) cin >> x;
        int best = 1e9;
        int e = 0;
        int cnt = 0;
        for(int i = 1; i <= n; i++){
            best = min(best, max(i, e + a[i - 1]));
            if(best == i){
                cnt++;
                e = i;
                best = 1e9;
            }
        }

        cout << cnt << '\n';
    }

    return 0;
}