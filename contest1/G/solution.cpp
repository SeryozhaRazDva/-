#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll n, k;

ll cumsum(ll D) {
    return 4*(n-1)*D + 2*D*(D+1);
}

ll sumD(ll D) {
    ll term1 = 2*(n-1)*D*(D+1);
    ll prod = D*(D+1)*(2*D+1);
    ll term2 = (prod/3)*2;
    return term1 + term2;
}

int main(){
    cin >> n >> k;

    ll lo = 0, hi = 200000;
    while (lo < hi) {
        ll mid = (lo + hi + 1) / 2;
        if (cumsum(mid) <= k) lo = mid;
        else hi = mid - 1;
    }
    ll D = lo;
    ll r = k - cumsum(D);
    ll ans = sumD(D) + (D+1)*r;

    cout << ans << endl;
    return 0;
}
