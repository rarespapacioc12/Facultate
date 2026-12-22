#include<bits/stdc++.h>
using namespace std;

#define pii pair<int, int>

ifstream fin("maxflow.in");
ofstream fout("maxflow.out");

const int INF = 1e9;

int n, m;
vector<unordered_map<int, int>> G;

void bfs(int s, int t, vector<int>& tata) {
    tata = vector<int>(n + 1, -1);
    tata[s] = -2;
    queue<int> q;
    q.push(s);
    while(!q.empty()) {
        int node = q.front();
        q.pop();

        for(auto& [x,c] : G[node]) {
            if (x == t) {
                continue;
            }
            if (tata[x] == -1 && c) {
                tata[x] = node;
                q.push(x);
            }   
        }
    }
}

int maxflow(int s, int t) {
    int flow = 0;
    vector<int> tata(n + 1);
    
    while (true) {
        bfs(s, t, tata);
        int total = 0;

        for (auto& [y, _] : G[t]) {
            if (tata[y] == -1) {
                continue;
            }

            int f = G[y][t];
            if (f <= 0) {
                continue;
            }

            for (int curr = y; curr != s; curr = tata[curr]) {
                f = min(f, G[tata[curr]][curr]);
            }

            if (f <= 0) {
                continue;
            }

            G[y][t] -= f;
            G[t][y] += f;

            for(int curr = y; curr != s; curr = tata[curr]) {
                int prv = tata[curr];
                G[prv][curr] -= f;
                G[curr][prv] += f;
            }
            total += f;
        }

        if (!total) {
            break;
        }
        flow += total;
    }
    
    return flow;
}

int main() {
    fin >> n >> m;

    G.resize(n + 1);

    for(int x, y, c; m--;) {
        fin >> x >> y >> c;
        G[x][y] += c;
        G[y][x] += 0;
    }

    fout << maxflow(1, n);
}