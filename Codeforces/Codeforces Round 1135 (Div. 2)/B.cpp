/*
* author: toan149
*/

#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define ar array

void run(){
    int n, k; cin >> n >> k;
    string s; cin >>s;

    ll a = 0;
    ll b = 0;

    for(int i = 0; i < n; i++){
        if(s[i] == '0') a++;
        else b++;
    }

    ll m = max(0LL, min(a, b) - k);

    cout << 1LL + m * (m + 1) / 2 + (n - m) * (n - m + 1) / 2 << '\n';
}

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);

    int t; cin >> t;
    while(t--) run();

	return 0;
}
