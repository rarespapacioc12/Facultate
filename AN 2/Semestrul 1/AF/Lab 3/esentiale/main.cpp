#include <bits/stdc++.h>
using namespace std;

#define pii pair<int, int>

ifstream fin("esentiale.in");
ofstream fout("esentiale.out");

const int NMAX = 1e3;

struct Edge {
    int x, y, c;
};

long long min_cost;
int n, m, c, P[NMAX + 5], H[NMAX + 5], time_in[NMAX + 5], nma[NMAX + 5], t, punti;
vector<Edge> E;
vector<vector<pii>> G;

void init(int x) {
    P[x] = x;
    H[x] = 0;
}

int get_parent(int x) {
    if(P[x] == x) {
        return x;
    }
    return P[x] = get_parent(P[x]);
}

void unite(int u, int v) {
    u = get_parent(u), v = get_parent(v);
    if(u != v) {
        if(H[u] > H[v]) {
            P[v] = u;
        }
        else if(H[u] < H[v]) {
            P[u] = v;
        }
        else {
            P[v] = u;
            ++H[u];
        }
    }
}

void dfs(int start, int p_edge) {
    time_in[start] = nma[start] = ++t;
    for(auto [x, id] : G[start]) {
        if(id == p_edge) {
            continue;
        }
        if(time_in[x]) {
            nma[start] = min(nma[start], time_in[x]);
        }
        else {
            dfs(x, id);
            nma[start] = min(nma[start], nma[x]);
            if(nma[x] > time_in[start]) {
                ++punti;
            }
        }
    }
}

int main() {
    fin >> n >> m >> c;
    for(int i = 1; i <= n; ++i) {
        init(i);
    }

    E.resize(m);

    for(auto &e : E) {
        fin >> e.x >> e.y >> e.c;
    }

    sort(E.begin(), E.end(), [](const Edge& a, const Edge& b){
        return a.c < b.c || (a.c == b.c && a.x < b.x) || (a.c == b.c && a.x == b.x && a.y < b.y);
    });

    if(c == 1) {
        int i = 0;

        while(i < m) {
            int u = get_parent(E[i].x), v = get_parent(E[i].y);
            if(u != v) {
                unite(u, v);
                min_cost += 1ll * E[i].c;
            }
            ++i;
        }

        fout << min_cost;
    }
    else {
        int i = 0;

        G.resize(n + 1);

        while(i < m) {
            int j = i;
            while(j < m && E[j].c == E[i].c) {
                ++j;
            }

            vector<int> noduri, used;
            for(int k = i; k < j; ++k) {
                int u = get_parent(E[k].x), v = get_parent(E[k].y);

                if(u == v) {
                    continue;
                }

                G[u].push_back({v, k});
                G[v].push_back({u, k});
                noduri.push_back(u);
                noduri.push_back(v);
                used.push_back(k);
            }

            for(int x : noduri) {
                if(!time_in[x]) {
                    dfs(x, -1);
                }
            }

            for(int x : noduri) {
                G[x].clear();
                time_in[x] = nma[x] = 0;
            }

            for(int i : used) {
                unite(E[i].x, E[i].y);
            }

            i = j;
        }
        fout << punti;
    }
}