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
        long long n, m, l1, r1, l2, r2; cin >> n >> m >> l1 >> r1 >> l2 >> r2;
        long long A = 0;
        long long B = 0;
        if(n < l1 + 1) A = 0;
        else if(l2 - l1 - 1 >= 0) A = 4e18;
        else A = (n - l1 - 1) / (l1 - l2 + 1) + 1;

        m += l1;

        if(m < l2 + 1) B = 0;
        else if(l1 - l2 - 1 >= 0) B = 4e18;
        else B = (m - l2 - 1) / (l2 - l1 + 1) + 1;

        if(A > B){
            cout << "Fish\n";
        }else{
            cout << "Cat\n";
        }
    }

    return 0;
}
