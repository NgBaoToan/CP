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
        int a, d, l, r, k; cin >> a >> d >> l >> r >> k;

        int x = a;
        for(int i = 1; i <= k; i++){
            if(l <= x && x <= r) x = r + 1;
            if(i < k) x += d;
        }

        cout << x << '\n';
    }

    return 0;
}