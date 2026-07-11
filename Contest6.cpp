#include <bits/stdc++.h>
 
using ll = long long;
using namespace std;
#define all(x) x.begin(), x.end()

const ll M = 1e9 + 7;



int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    ll n, m, k;
    cin >> n >> m >> k;
    vector<vector<ll>> g(n);
    for(ll i = 0; i < m; i++) {
        ll a, b;
        cin >> a >> b;
        a--;
        b--;
        g[a].push_back(b);
        g[b].push_back(a);
    }



    vector<ll>vs(n, -1);
    vs[k - 1] = 0;
    queue<ll>bfs;
    bfs.push(k - 1);
    while(bfs.size() > 0) {
        ll a = bfs.front();
        bfs.pop();
        for(ll j: g[a]) {
            if (vs[j] == -1) {
                vs[j] = vs[a] + 1; 
                bfs.push(j);
            }
        }
    }
    for(ll i : vs) {
        cout << i << " ";
    }



}