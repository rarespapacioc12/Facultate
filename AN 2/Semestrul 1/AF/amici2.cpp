#include<bits/stdc++.h>
using namespace std;

ifstream fin("amici2.in");
ofstream fout("amici2.out");

int t, n, m, dep;
vector<vector<int> > G;
vector<int> d;

void bfs(int start){
    queue<int> q;
    d[start] = 1;
    q.push(start);

    while(!q.empty()){
        int node = q.front();
        q.pop();

        for(int x : G[node])
        if(d[x] > d[node] + 1){
            d[x] = d[node] + 1;
            q.push(x);
            dep = max(d[x], dep);
        }
    }
}

int main(){
    fin >> t;

    for(;t--;){
        fin >> n >> m;

        G.resize(n + 1);
        d.resize(n + 1, 1e9);

        for(int x, y; m--;){
            fin >> x >> y;
            G[x].push_back(y);
            G[y].push_back(x);
        }

        int res = 0;
		dep = 0;

        bfs(1);
        for(int i = 1; i < dep; i <<= 1)
            ++res;

        fout << res << '\n';

        G.clear();
        d.clear();
    }
}