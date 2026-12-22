#include <bits/stdc++.h>
using namespace std;

#define ll long long

ifstream fin("easygraph.in");
ofstream fout("easygraph.out");

int t, n, m;
vector<ll> v, dp, deg, sol;
vector<vector<int>> G;

int main() {
    fin >> t;

    for(;t--;) {
        fin >> n >> m;

        deg.resize(n + 1);
        v.resize(n + 1);
        dp.resize(n + 1);
        sol.resize(n + 1);
        G.resize(n + 1);

        for(int i = 1; i <= n; ++i) {
            fin >> v[i];
        }

        for(int x, y; m--;) {
            fin >> x >> y;
            G[x].push_back(y);
            ++deg[y];
        }

        queue<int> q;
        for(int i = 1; i <= n; ++i) {
            if(deg[i] == 0) {
                q.push(i);
            }
        }

        ll ans = LLONG_MIN;

        while(!q.empty()) {
            int node = q.front();
            q.pop();

            dp[node] = v[node] + sol[node];
            ans = max(ans, dp[node]);

            for(int x : G[node]) {
                sol[x] = max(sol[x], dp[node]);
                if(--deg[x] == 0) {
                    q.push(x);
                }
            }
        }

        fout << ans << '\n';

        deg.clear();
        v.clear();
        dp.clear();
        sol.clear();
        G.clear();
    }
}