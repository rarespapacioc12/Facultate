#include <bits/stdc++.h>
using namespace std;

ifstream fin("berarii2.in");
ofstream fout("berarii2.out");

int n, m, p;
vector<bool> viz;
vector<vector<int>> G;

int main() {
    fin >> n >> m >> p;

    G.resize(n + 1);
    viz.resize(n + 1);

    for(int x, y; m--;) {
        fin >> x >> y;
        G[y].push_back(x);
    }

    queue<int> q;

    for(int x; p--;) {
        fin >> x;
        q.push(x);
        viz[x] = true;
    }

    while(!q.empty()) {
        int node = q.front();
        q.pop();

        for(int x : G[node]) {
            if(!viz[x]) {
                q.push(x);
                viz[x] = true;
            }
        }
    }

    vector<int> sol;

    for(int i = 1; i <= n; ++i) {
        if(!viz[i]) {
            sol.push_back(i);
        }
    }

    fout << sol.size() << '\n';
    for(int x : sol) {
        fout << x << '\n';
    }
}