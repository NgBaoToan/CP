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
        vector<int> a(n + 1, 0);
        vector<vector<int>> adj(n + 1);
        vector<int> deg(n + 1);
        vector<int> dist(n + 1, 0);

        for(int i = 1; i <= n; i++){
            cin >> a[i];
        }

        for(int i = 0; i < n - 1; i++){
            int u, v; cin >> u >> v;
            adj[u].push_back(v);
            adj[v].push_back(u);
            deg[u]++;
            deg[v]++;
        }

        queue<int> q;
        vector<int> remove(n + 1, 0);
        for(int i = 1; i <= n; i++){
            if(deg[i] == 1) q.push(i);
        }

        int ans = n;

        while(!q.empty()){
            int v = q.front(); q.pop();
            if(deg[v] == 0) continue;
            
            int w = 0;

            for(int u : adj[v]){
                if(!remove[u]) w = u;
            }

            if(a[v] < a[w]){
                ans--;
                remove[v] = 1;
                deg[w]--;
                if(deg[w] == 1) q.push(w);
            }
        }

        for(int i = 1; i <= n; i++){
            if(!remove[i]) q.push(i);
            else dist[i] = -1;
        }

        while(!q.empty()){
            int v = q.front(); q.pop();
            for(int u : adj[v]){
                if(dist[u] == -1){
                    dist[u] = dist[v] + 1;
                    q.push(u);
                }
            }
        }

        for(int i = 1; i <= n; i++){
            cout << ans + dist[i] << ' ';
        }
        cout << '\n';
    }

    return 0;
}