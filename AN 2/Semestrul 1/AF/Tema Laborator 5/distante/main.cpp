#include <bits/stdc++.h>
using namespace std;

#define pii pair<int, int>
const int INF = 1e9;

ifstream fin("distante.in");
ofstream fout("distante.out");

int t;

void solve_query() {
    int n, m, start;
    vector<int> d, input;
    vector<vector<pii>> G;

    fin >> n >> m >> start;
    d.resize(n + 1, INF);
    input.resize(n + 1, INF);
    G.resize(n + 1);

    for(int i = 1; i <= n; ++i) {
        fin >> input[i];
    }

    for(int x, y, c; m--;) {
        fin >> x >> y >> c;
        G[x].push_back({y, c});
        G[y].push_back({x, c});
    }

    d[start] = 0;
    priority_queue<pii, vector<pii>, greater<pii>> pq;
    pq.push({0, start});
    while(!pq.empty()) {
        int node = pq.top().second;
        pq.pop();

        for(auto [x, c] : G[node]) {
            if(d[x] > d[node] + c) {
                d[x] = d[node] + c;
                pq.push({d[x], x});
            }
        }
    }

    fout << (d == input ? "DA\n" : "NU\n");
}

int main() {
    fin >> t;
    for(;t--;) solve_query();
}