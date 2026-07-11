
#include <bits/stdc++.h>
 
 
#define all(x) x.begin(), x.end()
using ll = long long;
using namespace std;
 
 
 
 
int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
 
    ll N, a, b;
    cin >> N ;
    bool fl = 1;
    vector<ll> dt;
    for(int i = 0; i < N; i++ ){ 
        cin >> b;
        dt.push_back(b);
    }
    sort(all(dt));
    for(int i = 0; i < N - 1; i++ ){ 
        if (dt[i] + 1  != dt[i + 1]) {
            fl = false;
            break;
        }
    }
    if (fl) {
        cout << "Deck looks good";
    } else {
        cout << "Scammed";
    }
 
 
}