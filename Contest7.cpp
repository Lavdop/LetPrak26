
#include <bits/stdc++.h>
 
using ll = long long;


#define pll  array<ll,2>


using namespace std;
#define all(x) x.begin(), x.end()


const ll M = 1e9 + 7;
 
 
 
int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    ll n, m, k;
    cin >> n >> m >> k;
    vector<vector<pll>> g(n);
    for(ll i = 0; i < m; i++) {
        ll a, b,c;
        cin >> a >> b >> c;
        a--;
        b--;
        g[a].push_back({b, c});
        g[b].push_back({a, c});
    }
 
 
    k--;
    vector<ll>vs(n, 0);
    vs[k] = LLONG_MAX;
    queue<ll>bfs;
    bfs.push(k);
    while(bfs.size() > 0) {
        ll a = bfs.front();
        bfs.pop();
        for(array<ll,2> j: g[a]) {
            if (vs[j[0]] <  min(vs[a], j[1])) {
                vs[j[0]] = min(vs[a], j[1]);
                bfs.push(j[0]);
            }
        }
    }
    
    for (ll i: vs) {
        if(i == LLONG_MAX) 
            cout << -1 << " ";
        else
            cout << i<< " ";
    }
 
 
 
}