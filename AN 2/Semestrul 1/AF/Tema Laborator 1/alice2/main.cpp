#include <bits/stdc++.h>
using namespace std;

ifstream fin("alice2.in");
ofstream fout("alice2.out");

int n;
string s;
vector<int> left_max, right_min, dist, prv(26, -1), nxt(26, -1);
vector<vector<int>> G;

int main() {
    fin >> s;
    n = (int)s.length();

    left_max.resize(n);
    right_min.resize(n);
    dist.resize(n, 1e9);
    G.resize(n);

    for(int i = 0; i < n; ++i) {
        left_max[i] = prv[s[i] - 'a'];
        prv[s[i] - 'a'] = i;
    }

    for(int i = n - 1; i >= 0; --i) {
        right_min[i] = nxt[s[i] - 'a'];
        nxt[s[i] - 'a'] = i;
    }

    for(int i = 0; i < n; ++i) {
        if(i > 0) {
            G[i].push_back(i - 1);
        }
        if(i < n - 1) {
            G[i].push_back(i + 1);
        }
        if(left_max[i] != -1) {
            G[i].push_back(left_max[i]);
        }
        if(right_min[i] != -1) {
            G[i].push_back(right_min[i]);
        }
    }

    queue<int> q;
    dist[0] = 0;
    q.push(0);

    while(!q.empty()) {
        int node = q.front();
        q.pop();

        for(int x : G[node]) {
            if(dist[x] > dist[node] + 1) {
                dist[x] = dist[node] + 1;
                q.push(x);
            }
        }
    }

    fout << dist[n - 1];
}