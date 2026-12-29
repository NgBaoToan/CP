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
        int n, k; cin >> n >> k;
        vector a(n, 0), b(n, 0);

        for(int &x : a) cin >> x;
        for(int &x : b) cin >> x;

        vector<int> p(21, 1);
        for(int i = 1; i <= 20; i++)
            p[i] = p[i - 1] * 2;

        long long full = p[k];

        vector<int> cnt(full, 0);
        vector<int> dist(full, 1e9);

        for(int i = 0; i < n; i++){
            int both = 0;
            for(int j = 0; j < k; j++){
                if((a[i] / p[j]) % 2 == 1 || 
                (b[i] / p[j]) % 2 == 1)  both += p[j];
            }
            cnt[a[i]]++;
            cnt[b[i]]++;
            cnt[both]--;
        }
        
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        dist[full - 1] = 0;
        pq.push({0, full - 1});

        while(!pq.empty()){
            auto [d, s] = pq.top(); pq.pop();

            if(d > dist[s]) continue;
            if(s == 0) break;
            
        }

        
    }

    return 0;
}