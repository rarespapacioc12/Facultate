#include <bits/stdc++.h>
using namespace std;

ifstream fin("freakadebunic.in");
ofstream fout("freakadebunic.out");

int n, k;
vector<int> trupa, dp, sol, viz;
vector<vector<int>> G;

void dfs(int start, int father) {
    dp[start] = trupa[start];
    for(int x : G[start]) {
        if(x != father) {
            dfs(x, start);
            dp[start] += dp[x];
        }
    }

    bool has_equal = false;
    for(int x : G[start]) {
        if(x != father && dp[x] == dp[start]) {
            has_equal = true;
            break;
        }
    }
    if(!has_equal && dp[start] > 1) {
        sol.push_back(start);
    }
}

int main() {
    fin >> n >> k;

    trupa.resize(n + 1);
    dp.resize(n + 1);
    G.resize(n + 1);

    for(int x; k--;) {
        fin >> x;
        trupa[x] = 1;
    }

    for(int x, y, i = 1; i < n; ++i) {
        fin >> x >> y;
        G[x].push_back(y);
        G[y].push_back(x);
    }

    dfs(1, 0);

    sort(sol.begin(), sol.end());

    fout << sol.size() << '\n';
    for(int x : sol) {
        fout << x << ' ';
    }
}