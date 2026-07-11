#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL); 
    int n, a, l, r;
    std:: cin >> n;
    std::vector<ll> dt;
    for(int i = 0; i < n; i++){
        std::cin >> a;

        dt.push_back(a);
    }
    while (1) { 
        std:: cin >> l >> r;
        if(l == 0 && r == 0) break;
        for (int i = 0; i <(r - l + 1) / 2; i ++) {
            ll buff = dt[r - 1 - i];
            dt[r - 1 - i] = dt[l - 1 + i];
            dt[l - 1 + i] = buff;
        }
    }
    for(ll i :dt) {
        std::cout << i << " ";
    }
}
