#include <bits/stdc++.h>
using namespace std;

ifstream fin("grarb.in");
ofstream fout("grarb.out");

int n, m, cnt;
vector<bool> viz;
vector<vector<int>> G;

void dfs(int start) {
    viz[start] = true;
    for(int x : G[start]) {
        if(!viz[x]) {
            dfs(x);
        }
    }
}

int main() {
    fin >> n >> m;

    G.resize(n + 1);
    viz.resize(n + 1);

    for(int x, y, i = 1; i <= m; ++i) {
        fin >> x >> y;
        G[x].push_back(y);
        G[y].push_back(x);
    }

    for(int i = 1; i <= n; ++i) {
        if(!viz[i]) {
            dfs(i);
            ++cnt;
        }
    }

    fout << m + cnt - 1 - n + 1 << '\n' << cnt - 1;
}