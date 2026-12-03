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
    long long n, k; cin >> n >> k;
    vector<pair<int, int>> v;
    for(int i = 1; i <= n; i++){
        long long x; cin >> x;
        v.push_back({x, i});
    }

    sort(v.begin(), v.end());

    for(int i = 0; i < n - 1; i++){
        for(int j = i + 1; j < n; j++){
            int l = j + 1;
            int r = n - 1;
            while(l < r){
                long long sum = v[i].first + v[j].first + v[l].first + v[r].first;
                if(sum == k){
                    cout << v[i].second << ' ' << v[j].second << ' ' << v[l].second << ' ' << v[r].second << '\n';
                    return;
                } else if(sum < k) l++;
                else r--;
            }
        }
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
