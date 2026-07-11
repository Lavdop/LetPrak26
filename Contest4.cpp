#include <bits/stdc++.h>
 
using ll = long long;
using namespace std;
#define all(x) x.begin(), x.end()
 
const ll M = 1e9 + 7;
int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    ll n;
    cin >> n;
    ll ans = 0;
    for(ll i = 0; i < n; i++){
        ll a;
        cin >> a;
        ans += a;
    } 
    if (ans < 0) {
        ans += M;
    }

    for (ll i = 0; i < n - 1; i++) {
        ans *= 2;
        if (ans >= M) {
            ans -= M;
        }

    }
    cout << ans;
}