#include <bits/stdc++.h>
using namespace std;

ifstream fin("camionas.in");
ofstream fout("camionas.out");

#define pii pair<int, int>
const int INF = 1e9;

int n, m, g;
vector<vector<pii>> G;
vector<int> d;

int main() {
    fin >> n >> m >> g;

    G.resize(n + 1);
    d.resize(n + 1, INF);
    d[1] = 0;

    for(int x, y, c; m--;) {
        fin >> x >> y >> c;
        G[x].push_back({y, c});
        G[y].push_back({x, c});
    }

    priority_queue<pii, vector<pii>, greater<pii>> pq;
    pq.push({0, 1});
    while(!pq.empty()) {
        int node = pq.top().second;
        pq.pop();

        for(auto [x, c] : G[node]) {
            if(d[x] > d[node] + (c < g)) {
                d[x] = d[node] + (c < g);
                pq.push({d[x], x});
            }
        }
    }

    fout << d[n];
}