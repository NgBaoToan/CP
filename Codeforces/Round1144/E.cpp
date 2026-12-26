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
        int s = 1;

        auto ask = [&](int i, int j){
            cout << "? " << i << ' ' << j << endl;
            int r; cin >> r;
            if(r == -1) exit(0);
            return r;
        };

        for(int i = 1; i <= n; i++){
            int d = i % n + 1;
            while(s != d && ask(s, d) == 0){
                s++;
                if(s == d) s++;
            }
        }

        cout << "! " << s << endl;
    }
        
    return 0;
}
