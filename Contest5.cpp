#include <bits/stdc++.h>
 
using ll = long long;
using namespace std;
#define all(x) x.begin(), x.end()

const ll M = 1e9 + 7;


int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    ll n;
    cin >> n ;
    ll res = 1;
    for(ll i = 3; i < n; i++) {
        res = (i * res) % M;
    }

    cout << res;

}