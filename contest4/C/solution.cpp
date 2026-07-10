#include <iostream>
#include <vector>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<long long> price(n + 1);
    price[0] = 0;
    for (int i = 1; i <= n; i++){
        long long x; cin >> x;
        price[i] = price[i-1] + x;
    }

    long long minVal = price[0];
    long long profit = 0;
    int buyIdx = 1, sellIdx = -1;
    int curBuy = 1;

    for (int i = 1; i <= n; i++){
        if (price[i] - minVal > profit){
            profit = price[i] - minVal;
            buyIdx = curBuy;
            sellIdx = i + 1;
        }
        if (price[i] < minVal){
            minVal = price[i];
            curBuy = i + 1;
        }
    }

    if (profit <= 0) cout << "-1 -1\n";
    else cout << buyIdx << " " << sellIdx << "\n";

    return 0;
}
