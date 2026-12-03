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
    int n; cin >> n;

    vector<int> c(n + 1, 0), cd(n + 1, 0);
    vector<pair<int, int>> v;
    for(int i = 0; i < n; i++){
        int x, y; cin >> x >> y;
        v.push_back({x, y});
    }

    sort(v.begin(), v.end(), [](const auto &x, const auto &y){
        if(x.first == y.first) return x.second > y.second;
        return x.first < y.first;
    });

    auto [l ,r] = v[0];

    for(int i = 1; i <= n; i++){
        if(v[i].first > l && v[i].second < r){
            cd[i] = 1;
        }
    }

    cout << "contained" << '\n';
    for(int i = 1; i <= n; i++){
        cout << cd[i] << ' ';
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
