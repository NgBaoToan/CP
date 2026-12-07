/*
* author: toan149
*/

#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define ar array

void run(){
    int n; cin >> n;
    int ok = 1;

    if(n < 4){
        cout << -1 << '\n';
        return;
    }

    cout << "4 3 2 1";
    for(int i = 5; i <= n; i++){
        cout << " " << i;
    }
    cout << '\n';
}

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);

    int t; cin >> t;
    while(t--) run();
	return 0;
}