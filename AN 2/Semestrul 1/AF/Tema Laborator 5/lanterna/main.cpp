#include <bits/stdc++.h>
using namespace std;

ifstream fin("lanterna.in");
ofstream fout("lanterna.out");

#define tii tuple<int, int, int>
#define pii pair<int, int>

const int INF = 1e9;

struct Edge {
    int to, t, w;
};

int n, k, m;
vector<int> friendly;
vector<vector<Edge>> G;

int dijkstra(int w) {
    vector<vector<int>> d(n + 1, vector<int>(w + 1, INF));

    priority_queue<tii, vector<tii>, greater<tii>> pq;

    d[1][w] = 0;
    pq.push({0, 1, w});

    while(!pq.empty()) {
        auto [dist, node, energy] = pq.top();
        pq.pop();

        if(dist != d[node][energy])
            continue;

        for(auto [x, t, c] : G[node]) {
            if(energy < c)
                continue;

            int newEnergy = energy - c;

            if(friendly[x])
                newEnergy = w;

            if(d[x][newEnergy] > dist + t) {
                d[x][newEnergy] = dist + t;
                pq.push({d[x][newEnergy], x, newEnergy});
            }
        }
    }

    return *min_element(d[n].begin(), d[n].end());
}

int main() {
    fin >> n >> k;

    friendly.resize(n + 1);
    G.resize(n + 1);

    for(int i = 1; i <= n; ++i)
        fin >> friendly[i];

    fin >> m;

    for(int x, y, t, w; m--;) {
        fin >> x >> y >> t >> w;

        G[x].push_back({y, t, w});
        G[y].push_back({x, t, w});
    }

    int tmin = dijkstra(k);

    int st = 0, dr = k, ans = k;

    while(st <= dr) {
        int mid = (st + dr) / 2;

        if(dijkstra(mid) == tmin) {
            ans = mid;
            dr = mid - 1;
        }
        else {
            st = mid + 1;
        }
    }

    fout << tmin << ' ' << ans;
}