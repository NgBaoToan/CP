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
        int n, m; cin >> n >> m;
        vector<pair<int, string>> a(n);
        for(int i = 0; i < n; i++){
            string s; cin >> s;
            int c = 0;
            for(int j = 0; j < m; j++){
                if(s[j] == '#') c++;
            }
            a[i] = {c, s};
        }

        sort(a.rbegin(), a.rend());

        int ok = 1;
        for(int i = 1; i < n; i++){
            for(int j = 0; j < m; j++){
                if(a[i].second[j] == '#' && a[i - 1].second[j] == '.') ok = 0;
            }
        }

        cout << (ok ?  "YES" : "NO") << '\n';
    }

    return 0;
}