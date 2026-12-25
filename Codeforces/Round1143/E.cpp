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
        vector<pair<long long, int>> v;
        long long d = 0;
        long long ans = 0;
        int s = 0;

        v.push_back({d, s});
        for(int i = 0; i < n; i++){
            char c; cin >> c;
            if(c == 'S') s = 1 - s;
            else{
                long long x; cin >> x;
                if(s == 0){
                    d += x;
                }else{
                    d -= x;
                }
            }
            v.push_back({d, s});
        }

        sort(v.begin(), v.end());

        int cnt = 0;
        for(int i = 0; i < v.size() - 1; i++){
            if(v[i] == v[i + 1]) cnt++;
            else cnt = 0;
            ans += cnt;
        }

        cout << ans << '\n';
    }

    return 0;
}