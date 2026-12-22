#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pli pair<ll, int>

const ll INF = 1e18;

ifstream fin("biom.in");
ofstream fout("biom.out");

int n, a, b, c, d;
vector<ll> D;
vector<pair<int,int>> drum;
priority_queue<pli, vector<pli>, greater<pli>> Q;
char s[1000002];
int last[26];

int main() {
    fin >> n;
    fin >> a >> b >> c >> d;

    D.resize(n, INF);
    drum.resize(n, {-1, -1});

    fin >> s;

    for(int i = 0; i < 26; ++i) {
        last[i] = -1;
    }

    for(int i = 0; s[i] != 0; ++i){
        if(last[s[i] - 'a'] == -1){
            last[s[i] - 'a'] = i;
        }
        else{
            drum[i].first = last[s[i] - 'a'];
            drum[last[s[i] - 'a']].second = i;
            last[s[i] - 'a'] = i;
        }
    }

    D[0] = 0;
    Q.push({0, 0});

    while(!Q.empty()) {
        auto [dn, node] = Q.top();
        Q.pop();

        if(dn > D[node]) continue;
        if(node == n - 1) break;

        int to[4] = {node - 1, node + 1, drum[node].first, drum[node].second};
        int cost[4] = {b, a, d, c};

        for(int t = 0; t < 4; ++t) {
            int y = to[t];
            if(y < 0 || y >= n) continue;
            if(D[y] > dn + cost[t]) {
                D[y] = dn + cost[t];
                Q.push({D[y], y});
            }
        }
    }

    fout << D[n - 1];
}