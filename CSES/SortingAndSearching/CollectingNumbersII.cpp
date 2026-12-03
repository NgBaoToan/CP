#include <bits/stdc++.h>
using namespace std;

template<typename A, typename B> ostream& operator<<(ostream &os, const pair<A, B> &p) { return os << '(' << p.first << ", " << p.second << ')'; }
template<typename T> ostream& operator<<(ostream &os, const vector<T> &v) { os << '{'; for (size_t i = 0; i < v.size(); i++) { if (i) os << ", "; os << v[i]; } return os << '}'; }

void dbg_out() { cerr << endl; }
template<typename Head, typename... Tail> void dbg_out(Head H, Tail... T) { cerr << ' ' << H; dbg_out(T...); }
#ifdef Toan_DEBUG
#define dbg(...) cerr << "(" << #__VA_ARGS__ << "):", dbg_out(__VA_ARGS__)
#else
#define dbg(...)
#endif

int n, k;
vector<int> a, pos;

int bad(int i){
    if(i < 2 || i > n) return 0;
    return pos[i] < pos[i - 1];
}

void solve() {
    cin >> n >> k;
    a.assign(n + 1, 0);
    pos.assign(n + 1, 0);
    for(int i = 1; i <= n; i++){
        cin >> a[i];
        pos[a[i]] = i;
    }

    int rounds = 1;

    for(int i = 2; i <= n; i++) rounds += bad(i);

    while(k--){
        int l, r; cin >> l >> r;
        int u = a[l], v = a[r];
        set<int> st = {u, u + 1, v, v + 1};

        for(int x : st) rounds -= bad(x);

        swap(a[l], a[r]);
        pos[u] = r;
        pos[v] = l;

        for(int v : st) rounds += bad(v);

        cout << rounds << '\n';
    }

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tests = 1;
    while (tests--)
        solve();

    return 0;
}
