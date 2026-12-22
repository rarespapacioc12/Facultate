#include <bits/stdc++.h>
using namespace std;

ifstream fin("brad.in");
ofstream fout("brad.out");

int c, n, m;
bool bipartit = true;
int nr1, nr2, nrm;
vector<vector<int>> G;
vector<int> state; // 0 = nevizitat, 1 = rosu, 2 = albastru

void dfs(int node, int last) {
    state[node] = 3 - last;
    nr1 += (state[node] == 1);
    nr2 += (state[node] == 2);
    nrm += G[node].size();

    for(int x : G[node]) {
        if(state[x] == state[node]) {
            bipartit = false;
        }
        if(!state[x]) {
            dfs(x, state[node]);
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    fin >> c >> n >> m;

    G.resize(n + 1);
    state.resize(n + 1);

    for(int i = 0; i < m; ++i) {
        int x, y;
        fin >> x >> y;
        G[x].push_back(y);
        G[y].push_back(x);
    }

    if(c == 1) {
        for(int i = 1; i <= n; ++i) {
            if(!state[i]) {
                dfs(i, 2);
            }
        }
        fout << (bipartit ? "DA\n" : "NU\n");
    } 
    else {
        long long res = 0;
        int prev = 0;

        for(int i = 1; i <= n; ++i) {
            if(!state[i]) {
                nr1 = nr2 = nrm = 0;
                dfs(i, 2);

                int sz = nr1 + nr2;
                res += 1ll * sz * prev;
                res += 1ll * nr1 * nr2 - (nrm / 2);

                prev += sz;
            }
        }
        fout << res << "\n";
    }
}