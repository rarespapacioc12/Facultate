#include <bits/stdc++.h>
using namespace std;

ifstream fin("drumuri.in");
ofstream fout("drumuri.out");

int n, m, K;
vector<vector<int>> G, GT, D, DT;
vector<vector<int>> comp_nodes, raw_comps;
vector<int> order, comp, R, L, pmR, smL, ans, curr_comp;
vector<bool> viz;

void dfs1(int u) {
    viz[u] = true;
    for(int v : G[u]) {
        if(!viz[v]) {
            dfs1(v);
        }
    }
    order.push_back(u);
}

void dfs2(int u) {
    viz[u] = true;
    curr_comp.push_back(u);
    for(int v : GT[u]) {
        if(!viz[v]) {
            dfs2(v);
        }
    }
}

int main() {
    fin >> n >> m;

    G.resize(n + 1);
    GT.resize(n + 1);
    viz.resize(n + 1, false);

    for(int x, y; fin >> x >> y;) {
        G[x].push_back(y);
        GT[y].push_back(x);
    }

    for(int i = 1; i <= n; ++i) {
        if(!viz[i]) {
            dfs1(i);
        }
    }

    fill(viz.begin(), viz.end(), false);

    for(int i = n - 1; i >= 0; --i) {
        int u = order[i];
        if(!viz[u]) {
            curr_comp.clear();
            dfs2(u);
            raw_comps.push_back(curr_comp);
        }
    }

    K = raw_comps.size();
    comp.resize(n + 1);
    comp_nodes.resize(K + 1);

    for(int i = 0; i < K; ++i) {
        int topo_c = i + 1;
        for(int u : raw_comps[i]) {
            comp[u] = topo_c;
            comp_nodes[topo_c].push_back(u);
        }
    }

    D.resize(K + 1);
    DT.resize(K + 1);

    for(int u = 1; u <= n; ++u) {
        for(int v : G[u]) {
            if(comp[u] != comp[v]) {
                D[comp[u]].push_back(comp[v]);
                DT[comp[v]].push_back(comp[u]);
            }
        }
    }

    R.resize(K + 1);
    L.resize(K + 1);

    for(int i = K; i >= 1; --i) {
        R[i] = i;
        for(int nxt : D[i]) {
            R[i] = max(R[i], R[nxt]);
        }
    }

    for(int i = 1; i <= K; ++i) {
        L[i] = i;
        for(int prev : DT[i]) {
            L[i] = min(L[i], L[prev]);
        }
    }

    pmR.resize(K + 2, K + 1);
    smL.resize(K + 2, 0);

    for(int i = 1; i <= K; ++i) {
        pmR[i] = min(pmR[i - 1], R[i]);
    }

    for(int i = K; i >= 1; --i) {
        smL[i] = max(smL[i + 1], L[i]);
    }

    for(int i = 1; i <= K; ++i) {
        bool ok = true;

        if(i > 1 && pmR[i - 1] < i) {
            ok = false;
        }
        if(i < K && smL[i + 1] > i) {
            ok = false;
        }

        if(ok) {
            ans.insert(ans.end(), comp_nodes[i].begin(), comp_nodes[i].end());
        }
    }

    sort(ans.begin(), ans.end());

    fout << ans.size() << "\n";
    for(int i = 0; i < (int)ans.size(); ++i) {
        fout << ans[i] << ' ';
    }
}