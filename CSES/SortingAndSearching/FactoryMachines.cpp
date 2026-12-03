#include <algorithm>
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
vector<long long> a;

bool check(long long m){
    int cnt = 0;
    for(int i = 0; i < n; i++){
        cnt += m / a[i];

        if(cnt >= k) return true;
    }

    return cnt >= k;
}

void solve() {
    cin >> n >> k;
    a.assign(n, 0);
    for(long long &x : a) cin >> x;

    sort(a.begin(), a.end());

    long long ans = 0;
    long long l = 0;
    long long r = *min_element(a.begin(), a.end()) * k;
    while(l <= r){
        long long m = l + (r - l) / 2;
        if(check(m)){
            ans = m;
            r = m - 1;
        }else{
            l = m + 1;
        }
    }

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tests = 1;
    while (tests--)
        solve();

    return 0;
}
