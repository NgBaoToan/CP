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
    int n, k; cin >> n >> k;
    set<int> st = {0, n};
    multiset<int> dist = {n};

    for(int i = 0; i < k; i++){
        int pos; cin >> pos;
        auto it1 = st.upper_bound(pos);
        auto it2 = it1;
        it2--;

        dist.erase(dist.find(*it1 - *it2));
        dist.insert(pos - *it2);
        dist.insert(*it1 - pos);
        st.insert(pos);

        auto ans = dist.end();
        ans--;
        cout << *ans << ' ';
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
