#include <bits/stdc++.h>
using namespace std;

const int INF = 1e9;

ifstream fin("reinvent.in");
ofstream fout("reinvent.out");

int n, m, X;
vector<int> dist, tata;
vector<vector<int>> G;

int main() {
    fin >> n >> m >> X;

    dist.resize(n + 1, INF);
    G.resize(n + 1);
    tata.resize(n + 1);

    for(int x, y; m--;) {
        fin >> x >> y;
        G[x].push_back(y);
        G[y].push_back(x);
    }

    queue<int> q;

    for(int x; X--;) {
        fin >> x;
        q.push(x);
        dist[x] = 0;
        tata[x] = x;
    }

    int sol = INF;

    while(!q.empty()) {
        int node = q.front();
        q.pop();

        for(int x : G[node]) {
            if(dist[x] == INF) {
                dist[x] = dist[node] + 1;
                tata[x] = tata[node];
                q.push(x);
            }
            else if(tata[x] != tata[node]) {
                sol = min(sol, dist[x] + dist[node] + 1);
            }
        }
    }

    fout << sol;
}