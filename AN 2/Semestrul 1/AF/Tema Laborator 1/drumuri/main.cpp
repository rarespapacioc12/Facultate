#include <bits/stdc++.h>
using namespace std;

#define pii pair<int, int>

ifstream fin("drumuri.in");
ofstream fout("drumuri.out");

int n, m;
vector<tuple<int, int, int>> sol;
vector<bool> vizNode, vizEdge;
vector<vector<pii>> G;

bool dfs(int start, int father) {
    vizNode[start] = true;
    vector<int> pend;

    for(auto [x, id] : G[start]) {
        if(vizEdge[id]) {
            continue;
        }

        vizEdge[id] = true;

        if(!vizNode[x]) {
            if(!dfs(x, start)) {
                pend.push_back(x);
            }
        }
        else {
            pend.push_back(x);
        }
    }

    bool used = false;

    if(pend.size() % 2 == 1 && father != 0) {
        sol.push_back(make_tuple(pend.back(), start, father));
        pend.pop_back();
        used = true;
    }

    for(int i = 0; i < (int)pend.size() - 1; i += 2) {
        sol.push_back(make_tuple(pend[i], start, pend[i + 1]));
    }

    return used;
}

int main() {
    fin >> n >> m;

    G.resize(n + 1);
    vizNode.resize(n + 1);
    vizEdge.resize(m + 1);

    for(int x, y, i = 1; i <= m; ++i) {
        fin >> x >> y;

        G[x].push_back({y, i});
        G[y].push_back({x, i});
    }

    if(m % 2 == 1) {
        fout << 0;
    }
    else {
        dfs(1, 0);

        fout << "1\n";
        for(auto [x, y, z] : sol) {
            fout << x << ' ' << y << ' ' << z << '\n';
        }
    }
}