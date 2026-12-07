/*
* author: toan149
*/

#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define ar array
#define vll vector<ll>
const int MOD = 1e9 + 7;

ll binpow(ll a, ll b){
    ll res = 1;
    if(a < 0) a += MOD;
    a %= MOD;

    while(b > 0){
        if(b & 1) res = res * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }

    return res;
}
void run(){
    int n; cin >> n;
    vll a(n);
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    sort(a.rbegin(), a.rend());

    ll res = 1;
    for(int i = 0; i < n; i++){
        if(i + 1 < n && a[i] == a[i  +1]) break;
        res = res + binpow(a[i] - 1, i + 1);
        res %= MOD;
    }

    cout << res << '\n';
}

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);

    int t; cin >> t;
    while(t--) run();
	return 0;
}
