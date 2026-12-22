#include <bits/stdc++.h>
using namespace std;

ifstream fin("disjoint.in");
ofstream fout("disjoint.out");

const int NMAX = 1e5;

int n, m, P[NMAX + 5], H[NMAX + 5];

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

    for(int t, x, y; m--;) {
        fin >> t >> x >> y;
        if(t == 1) {
            unite(x, y);
        }
        else {
            fout << (get_parent(x) == get_parent(y) ? "DA\n" : "NU\n");
        }
    }
}