#include <bits/stdc++.h>
using namespace std;

#define pii pair<long long, int>
const long long MAX = 4e18;

ifstream fin("dragoni.in");
ofstream fout("dragoni.out");

int p, n, m;
vector<vector<pair<int, int>>> G;
vector<int> Dm;

void dijkstra(int src, vector<long long>& d) {
    d.assign(n + 1, MAX);
    d[src] = 0;
    priority_queue<pii, vector<pii>, greater<pii>> Q;
    Q.push({0, src});

    while(!Q.empty()) {
        auto [dn, node] = Q.top();
        Q.pop();
        if(dn > d[node]) continue;

        for(auto [y, c] : G[node]) {
            if(c > Dm[src]) break;
            if(d[y] > dn + c) {
                d[y] = dn + c;
                Q.push({d[y], y});
            }
        }
    }
}

int main() {
    fin >> p >> n >> m;

    G.resize(n + 1);
    Dm.resize(n + 1);

    for(int i = 1; i <= n; ++i) {
        fin >> Dm[i];
    }

    for(int x, y, c; m--;) {
        fin >> x >> y >> c;
        G[x].push_back({y, c});
        G[y].push_back({x, c});
    }

    for(int i = 1; i <= n; ++i) {
        sort(G[i].begin(), G[i].end(), [](const pair<int, int>& a, const pair<int, int>& b) {
            return a.second < b.second;
        });
    }

    vector<long long> tmp;

    if(p == 1) {
        dijkstra(1, tmp);
        int ans = 0;
        for(int i = 1; i <= n; ++i) {
            if(tmp[i] != MAX)
                ans = max(ans, Dm[i]);
        }
        fout << ans;
        return 0;
    }

    vector<long long> d(n + 1, MAX);
    d[1] = 0;
    set<pii> S;
    S.insert({0, 1});

    while(!S.empty()) {
        int node = S.begin()->second;
        S.erase(S.begin());

        dijkstra(node, tmp);

        for(int y = 1; y <= n; ++y) {
            if(tmp[y] == MAX) continue;
            if(d[y] > d[node] + tmp[y]) {
                if(d[y] != MAX)
                    S.erase({d[y], y});
                d[y] = d[node] + tmp[y];
                S.insert({d[y], y});
            }
        }
    }

    fout << d[n];
}