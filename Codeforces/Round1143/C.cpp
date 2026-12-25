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
        for(int &x : a) cin >>x;

        int ok = 1;

        for(int i = 0; i < n - 1; i++){
            if(abs(a[i] - a[i + 1]) > 1){
                ok = 0;
            }
        }

        if(!ok){
            cout << -1 << '\n';
            continue;
        }

        int ans = 0;
        
        for(int i = 0; i < n; i++){
            int h = 0;
            if(i > 0 && a[i - 1] == a[i] - 1) h = 1;
            if(i < n - 1 && a[i + 1] == a[i] - 1) h = 1;
            if(!h) ans++;
        }

        cout << ans << '\n';

    }

    return 0;
}