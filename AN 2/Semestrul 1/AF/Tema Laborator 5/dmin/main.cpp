#include <bits/stdc++.h>
using namespace std;

ifstream fin("dmin.in");
ofstream fout("dmin.out");

#define int long long
#define pdi pair<double, int>
const int INF = 1e18;
const int MOD = 104659;
const int MOD2 = 1e9 + 7;

int n, m, g;
vector<vector<pdi>> G;
vector<int> dp;
vector<double> d;

signed main() {
    fin >> n >> m;

    G.resize(n + 1);
    d.resize(n + 1, INF);
    dp.resize(n + 1, 0);
    d[1] = 0;
    dp[1] = 1;

    for(int x, y, c; m--;) {
        fin >> x >> y >> c;
        G[x].push_back({y, c});
        G[y].push_back({x, c});
    }

    priority_queue<pdi, vector<pdi>, greater<pdi>> pq;
    pq.push({0, 1});
    while(!pq.empty()) {
        double dist = pq.top().first;
        int node = pq.top().second;
        pq.pop();

        if (dist > d[node] + 1e-10) {
            continue;
        }
        
        for(auto [x, c] : G[node]) {
            double cost = log(c);
            double newDist = d[node] + cost;

            if (newDist < d[x] - 1e-10) {
                d[x] = newDist;
                dp[x] = dp[node];
                pq.push({d[x], x});
            }
            else if (abs(newDist - d[x]) < 1e-10) {
                dp[x] = (dp[x] + dp[node]) % 104659;
            }
        }
    }

    for(int i = 2; i <= n; ++i) {
        fout << dp[i] << ' ';
    }    
}