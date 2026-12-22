#include <bits/stdc++.h>
using namespace std;

ifstream fin("trilant.in");
ofstream fout("trilant.out");

#define pii pair<long long, int>
const long long INF = 4e18;

int n, m, a, b, c;
vector<vector<pair<int, int>>> G;

pair<vector<long long>, vector<int>> dijkstra(int start) {
    vector<long long> d(n + 1, INF);
    vector<int> father(n + 1);

    d[start] = 0;
    priority_queue<pii, vector<pii>, greater<pii>> pq;
    pq.push({0, start});

    while(!pq.empty()) {
        long long dist = pq.top().first;
        int node = pq.top().second;
        pq.pop();

        if(dist != d[node]) continue;

        for(auto [x, cost] : G[node]) {
            if(d[x] > d[node] + cost) {
                d[x] = d[node] + cost;
                father[x] = node;
                pq.push({d[x], x});
            }
        }
    }

    return {d, father};
}

void print_path(int node, vector<int> father) {
    vector<int> path;

    for(; node; node = father[node]) {
        path.push_back(node);
    }

    fout << path.size() << ' ';
    for(auto x : path) {
        fout << x << ' ';
    }
    fout << '\n';
}

int main() {
    fin >> n >> m;
    fin >> a >> b >> c;

    G.resize(n + 1);
    for(int x, y, cost; m--;) {
        fin >> x >> y >> cost;
        G[x].push_back({y, cost});
        G[y].push_back({x, cost});
    }

    auto [da, fa] = dijkstra(a);
    auto [db, fb] = dijkstra(b);
    auto [dc, fc] = dijkstra(c);

    long long ans = INF;
    int x = 0;
    for(int i = 1; i <= n; ++i) {
        if(da[i] == INF || db[i] == INF || dc[i] == INF) continue;

        if(ans > da[i] + db[i] + dc[i]) {
            ans = da[i] + db[i] + dc[i];
            x = i;
        }
    }

    fout << ans << '\n';
    print_path(x, fa);
    print_path(x, fb);
    print_path(x, fc);
}
