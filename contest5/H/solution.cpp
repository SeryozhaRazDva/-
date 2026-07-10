#include <bits/stdc++.h>
using namespace std;

const int MAXN = 40000000;

int lp[MAXN + 1];
unsigned char omega[MAXN + 1];
vector<int> primes;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    for (int i = 2; i <= MAXN; ++i) {
        if (lp[i] == 0) {
            lp[i] = i;
            primes.push_back(i);
            omega[i] = 1;
        }
        for (int j = 0; j < (int)primes.size(); ++j) {
            int p = primes[j];
            if (p > lp[i]) break;
            long long v = 1LL * i * p;
            if (v > MAXN) break;
            lp[v] = p;
            omega[v] = omega[i] + (p != lp[i] ? 1 : 0);
        }
    }

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        if (n == 1) {
            cout << "0\n";
        } else if (lp[n] == n) {
            cout << "Prime\n";
        } else {
            cout << (int)omega[n] << '\n';
        }
    }

    return 0;
}
