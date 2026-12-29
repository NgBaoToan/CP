#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int tt; cin >> tt;
    while(tt--){
        int n, x; cin >> n >> x;
        long long S1 = 0;
        long long S2 = 0;
        long long P = -1;
        vector a(n, 0LL);
        for(int i = 0; i < n; i++){
            cin >> a[i];
            S1 += a[i];
        }

        for(int i = 0; i < n; i++){
            P = max(P, a[i]);
            S1 += max(P, a[i]);
            S2 += P;
            cout << max(S1 + x, S2 + P) << ' ';
        }
        cout << '\n';

    }

    return 0;
}