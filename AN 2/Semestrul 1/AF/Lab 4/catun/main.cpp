#include <bits/stdc++.h>
using namespace std;

#define pli pair<long long, int>
const long long MAX = 4e18;

ifstream fin("catun.in");
ofstream fout("catun.out");

int n, m, k;
vector<vector<pair<int, int>>> G;
vector<long long> d;
vector<int> owner;
vector<bool> isF;

int main() {
    fin >> n >> m >> k;

    G.resize(n + 1);
    d.resize(n + 1, MAX);
    owner.resize(n + 1, 0);
    isF.resize(n + 1, false);

    set<pli> S;
    for(int x; k--;) {
        fin >> x;
        d[x] = 0;
        owner[x] = x;
        isF[x] = true;
        S.insert({0, x});
    }

    for(int x, y, c; m--;) {
        fin >> x >> y >> c;
        G[x].push_back({y, c});
        G[y].push_back({x, c});
    }

    while(!S.empty()) {
        int node = S.begin()->second;
        S.erase(S.begin());

        for(auto [y, c] : G[node]) {
            long long nd = d[node] + c;
            if(d[y] > nd) {
                if(d[y] != MAX)
                    S.erase({d[y], y});
                d[y] = nd;
                owner[y] = owner[node];
                S.insert({d[y], y});
            } else if(d[y] == nd && owner[node] < owner[y]) {
                owner[y] = owner[node];
            }
        }
    }

    for(int i = 1; i <= n; ++i) {
        fout << (isF[i] ? 0 : owner[i]) << ' ';
    }
}