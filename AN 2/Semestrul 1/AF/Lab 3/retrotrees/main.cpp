#include <bits/stdc++.h>
using namespace std;

ifstream fin("retrotrees.in");
ofstream fout("retrotrees.out");

const int NMAX = 3e5;

struct Edge {
    int x, y;
    long long c;
};

long long min_cost;
int n, m, cc, P[NMAX + 5], H[NMAX + 5];
vector<Edge> E;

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
    
    cc = n;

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

    while(i < m && cc > 2) {
        int u = get_parent(E[i].x), v = get_parent(E[i].y);
        if(u != v) {
            unite(u, v);
            min_cost += E[i].c;
            --cc;
        }
        ++i;
    }

    fout << min_cost;
}