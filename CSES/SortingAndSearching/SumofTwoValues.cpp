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

void solve() {
    int n, x; cin >> n >> x;
    vector<pair<long long, int>> a(n + 1);

    for(int i = 1; i <= n; i++){
        long long xc; cin >> x;
        a[i] = {x, i};
    }

    sort(a.begin() + 1, a.end());

    int l = 1;
    int r = n;
    while(l < r){
        long long sum = a[l].first + a[r].first;

        if(sum == x){
            cout << a[l].second << ' ' << a[r].second << '\n';
            return;
        }else if(sum > x) r--;
        else l++;
    }

    cout << "IMPOSSIBLE\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tests = 1;
    while (tests--)
        solve();

    return 0;
}
