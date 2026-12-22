#include <bits/stdc++.h>
using namespace std;

#define pii pair<int, int>
const int MAX = 2e9;

ifstream fin("dijkstra.in");
ofstream fout("dijkstra.out");

int n, m;
vector<vector<pii>> G;
vector<int> d;

int main() {
    fin >> n >> m;

    G.resize(n + 1);
    d.resize(n + 1, MAX);

    for(int x, y, c; m--;) {
        fin >> x >> y >> c;
        G[x].push_back({y, c});
    }

    d[1] = 0;
    set<pii> S;
    S.insert({0, 1});

    while(!S.empty()) {
        int node = S.begin()->second;
        S.erase(S.begin());

        for(auto [y, c] : G[node]) {
            if(d[y] > d[node] + c) {
                if(d[y] != MAX)
                    S.erase({d[y], y});
                d[y] = d[node] + c;
                S.insert({d[y], y});
            }
        }
    }

    for(int i = 2; i <= n; ++i) {
        fout << (d[i] == MAX ? 0 : d[i]) << ' ';
    }
}