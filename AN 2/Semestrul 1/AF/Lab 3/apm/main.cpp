#include <bits/stdc++.h>
using namespace std;

ifstream fin("apm.in");
ofstream fout("apm.out");

const int NMAX = 2e5;

struct Edge {
    int x, y, c;
};

int n, m, min_cost, P[NMAX + 5], H[NMAX + 5];
vector<Edge> E;
vector<int> sol;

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

int main() {
    fin >> n >> m;
    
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

    int i = 0;

    while(i < m) {
        int u = get_parent(E[i].x), v = get_parent(E[i].y);
        if(u != v) {
            unite(u, v);
            min_cost += E[i].c;
            sol.push_back(i);
        }
        ++i;
    }

    fout << min_cost << '\n' << sol.size() << '\n';
    for(const int& i : sol) {
        fout << E[i].x << ' ' << E[i].y << '\n';
    }
}