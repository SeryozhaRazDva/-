#include <bits/stdc++.h>
using namespace std;

int main(){
    long long n, omega;
    cin >> n >> omega;

    vector<pair<long long,int>> a(n);
    for(int i = 0; i < n; i++){
        cin >> a[i].first;
        a[i].second = i + 1;
    }

    sort(a.begin(), a.end());

    long long mass = omega;
    vector<int> order;
    bool ok = true;

    for(int i = 0; i < n; i++){
        if(mass > a[i].first){
            mass += a[i].first;
            order.push_back(a[i].second);
        } else {
            ok = false;
            break;
        }
    }

    if(!ok){
        cout << "NO\n";
    } else {
        cout << "YES\n";
        for(int i = 0; i < (int)order.size(); i++){
            cout << order[i];
            if(i + 1 < (int)order.size()) cout << " ";
        }
        cout << "\n";
    }

    return 0;
}
