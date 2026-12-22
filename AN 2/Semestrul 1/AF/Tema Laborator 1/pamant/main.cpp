#include <bits/stdc++.h>
using namespace std;

ifstream fin("pamant.in");
ofstream fout("pamant.out");

vector<vector<int>> G;
vector<int> nivel, viz, nma, cc;
set<int> puncteCritice;
int task, n, m;

void DFS(int start, int tata, int nrcc) {
    viz[start] = nrcc;
    nivel[start] = nivel[tata] + 1;
    nma[start] = nivel[start];
    int cnt = 0;

    for (const int& x : G[start])
        if (x != tata) {
            if (viz[x]) {
                if (nma[start] > nivel[x])
                    nma[start] = nivel[x];
            }
            else {
                DFS(x, start, nrcc);
                ++cnt;
                if (nma[start] > nma[x])
                    nma[start] = nma[x];

                if (nma[x] >= nivel[start] && tata != 0)
                    puncteCritice.insert(start);
            }
        }

    if (tata == 0 && cnt > 1)
        puncteCritice.insert(start);
}

int main() {;
	fin >> n >> m;

	G.resize(n + 1);
	nivel.resize(n + 1);
	nma.resize(n + 1);
	viz.resize(n + 1);

	int x, y;

	for (; m; --m) {
		fin >> x >> y;
		G[x].push_back(y);
		G[y].push_back(x);
	}

	for(int i = 1; i <= n; ++i) {
        if(!viz[i]) {
            DFS(i, 0, i);
            cc.push_back(i);
        }
    }
	
    fout << cc.size() << '\n';
    for(int x : cc) {
        fout << x << ' ';
    }
    fout << '\n' << puncteCritice.size() << '\n';
    for(int x : puncteCritice) {
        fout << x << ' ';
    }
}