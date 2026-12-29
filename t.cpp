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
        vector<int> a(n + 1, 0);
        for(int i = 1; i <= n; i++) cin >> a[i];

        vector<int> c1(n + 1, 0), c2(n + 1, 0), c3(n + 1,0);
        for(int i = 1; i <= n; i++){
            if(a[i] == 1){
                c1[i] = c1[i - 1] + 1;
                c2[i] = c2[i - 1];
                c3[i] = c3[i - 1];
            }else if(a[i] == 2){
                c2[i] = c2[i - 1] + 1;
                c1[i] = c1[i - 1];
                c3[i] = c3[i - 1];
            }else{
                c3[i] = c3[i - 1] + 1;
                c2[i] = c2[i - 1];
                c1[i] = c1[i - 1];
            }
        }

        vector<int> Q(n + 1, 0);
        for(int i = 1; i <= n; i++){
            Q[i] = c1[i] + c2[i] - c3[i];
        }

        vector<int> sufmax(n + 1, INT_MIN);

        for(int i = n - 1; i >= 1; i--){
            sufmax[i] = max(Q[i], sufmax[i + 1]);
        }

        int ok = 0;
        for(int i = 1; i <= n - 2; i++){
            if(c1[i] >= c2[i] + c3[i] && sufmax[i + 1] >= Q[i]){
                ok = 1;
                break;
            }
        }

        cout << ((ok) ? "Yes\n" : "No\n");
    }

    return 0;
}