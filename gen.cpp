#include <bits/stdc++.h>
using namespace std;

mt19937_64 rng;

long long rnd(long long l, long long r) {
    return uniform_int_distribution<long long>(l, r)(rng);
}

int main(int argc, char* argv[]) {
    rng.seed(atoi(argv[1]));

    int t = rnd(1, 3);
    cout << t << '\n';
    while (t--) {
        int n = rnd(1, 8);
        cout << n << '\n';
        for (int i = 0; i < n; i++) {
            cout << rnd(1, n) << ' ';
        }
        cout << '\n';
    }
}