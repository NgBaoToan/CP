/*
* author: toan149
*/
 
#include <bits/stdc++.h>
using namespace std;
 #define ll long long

struct Node{
    ll sum, pre, suff, mx;
};
 
const int N = 2e5 + 5;
ll c[N];
Node st[4 * N];
int n, q;
Node mergeNode(Node left, Node right){
    return {
        left.sum + right.sum,
        max(left.pre, left.sum + right.pre),
        max(right.suff, right.sum + left.suff),
        max({left.mx, right.mx, left.suff + right.pre})
    };
}
 
void build(int id, int l, int r){
    if(l == r){
        ll v = max(0LL, c[l]);
        st[id] = {c[l], v, v, v};
        return;
    }
 
    int m = (l + r) / 2;
 
    build(id * 2, l, m);
    build(id * 2 + 1, m + 1,r);
 
    st[id] = mergeNode(st[id * 2], st[id * 2  +1]);
}
 
void update(int id, int l, int r, int pos, ll val){
    if(l == r){
        ll v = max(0LL, val);
        st[id] = {val, v, v, v};
        return;
    }
 
    int m = (l + r) / 2;
 
    if(pos <= m) update(id * 2, l, m, pos, val);
    else update(id * 2 + 1, m + 1, r,pos, val);
 
    st[id] = mergeNode(st[id * 2], st[id * 2  +1]);
}
 
Node query(int id, int l, int r, int u, int v){
    if(v < l || u > r) return {0, 0, 0, 0};
    if(u <= l && r <= v) return st[id];
 
    int m = (l + r) / 2;
 
    Node left = query(id * 2, l, m, u, v);
    Node right = query(id * 2 + 1, m + 1, r, u, v);
 
    return mergeNode(left, right);
}
 
void run_case(){
    cin >> n;
    vector<int> a(n), b(n);
    for(int &x : a) cin >> x;
    for(int &x : b) cin >> x;

    if(a == b){
        cout << 0 << '\n';
        return;
    }

    int increase = 0, descrease = 0;
    for(int i = 0; i < n - 1; i++){
        if(b[i] < b[i + 1]){
            if(i == 0 || b[i - 1] > b[i]) increase++;
        }else{
            if(i == 0 || b[i - 1] < b[i]) descrease++;
        }
    }
    if(increase > 1 || descrease > 1){
        cout << -1 << '\n';
        return;
    }

    int target = (b[0] < b[1] ? n : 1);
    int p = find(b.begin(), b.end(), target) - b.begin();

    int best = INT_MAX;
    for(int l = p; l <= p + 1; l++){
        vector<int> s(n + 1, 0);
        for(int i = 0; i < l; i++) s[b[i]] = 1;

        vector<int> type, bad, idx(n + 1);
        for(int v = 1; v <= n; v++){
            if(v == 1 || s[v] != s[v - 1]){
                type.push_back(s[v]);
                bad.push_back(0);
            }
            idx[v] = type.size() - 1;
            if(s[v] == 1) bad.back()++;
        }

        int r = type.size();
        for(int j = 0; j < r; j++) c[j] = (bad[j] == 0 ? 1 : -r);
        build(1, 0, r - 1);
        int w = st[1].mx;

        for(int i = 0; i < n; i++){
            int j = idx[a[i]];
            int before = (bad[j] == 0);
            if(type[j] == 1) bad[j]--;
            else bad[j]++;
            int after = (bad[j] == 0);

            if(before != after){
                update(1, 0, r - 1, j, after ? 1 : -r);
                w = max(w, (int)st[1].mx);
            }
        }

        best = min(best, 1 + r - w);
    }

    cout << best << '\n';
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int tc; cin >> tc;
    while(tc-- > 0) run_case();
 
    return 0;
}