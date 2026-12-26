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

struct Node{
    pair<int, int> mn, mx;
};

Node st[4 * 200005];
int a[200005];

void pull(int id){
    st[id].mn = min(st[2 * id].mn, st[2 * id + 1].mn);
    st[id].mx = max(st[2 * id].mx, st[2 * id + 1].mx);
}

void build(int id, int l, int r){
    if(l == r){
        st[id].mn = st[id].mx = {a[l], l};
        return;
    }

    int m = (l + r) / 2;
    build(2 * id, l, m);
    build(2 * id + 1, m + 1, r);
    pull(id);
}

void update(int id, int l, int r, int p){
    if(l == r){
        st[id].mn = st[id].mx = {a[l], l};
        return;
    }

    int m = (l + r) / 2;
    if(p <= m) update(2 * id, l, m, p);
    else update(2 * id + 1, m + 1, r, p);
    pull(id);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    int t; cin >> t;
    while(t--){
        int n, q; cin >> n >> q;
        for(int i = 0; i < n; i++){
            cin >> a[i];
        }

        build(1, 0, n - 1);

        while(q--){
            int tp; cin >> tp;
            if(tp == 1){
                int p, v; cin >> p >> v;
                a[--p] = v;
                update(1, 0, n - 1, p);
            }else{
                int x; cin >> x;
                if(x < st[1].mn.first || x > st[1].mx.first){
                    cout << -1 << '\n';
                    continue;
                }
                int L = st[1].mn.second, R = st[1].mx.second;
                while(abs(L - R) > 1){
                    int m = (L + R) / 2;
                    if(a[m] <= x) L = m;
                    else R = m;
                }
                cout << min(L, R) + 1<< '\n';
            }
        }
    }

    return 0;
}
