
#include <bits/stdc++.h>
using namespace std;

ifstream fin("banuti.in");
ofstream fout("banuti.out");

#define int long long
#define pii pair<int, int>

const int INF = 1e18;

int n, mn = INF;
vector<int> v, d, cost;

signed main() {
    fin >> n;

    v.resize(n);

    for(int i = 0; i < n; ++i) {
        fin >> v[i];
        mn = min(mn, v[i]);
    }

    cost.resize(mn, INF);
    d.resize(mn, INF);

    for(auto x : v) {
        int r = x % mn;

        cost[r] = min(cost[r], x);
    }

    priority_queue<pii, vector<pii>, greater<pii>> pq;

    d[0] = 0;
    pq.push({0, 0});

    while(!pq.empty()) {
        int dist = pq.top().first;
        int node = pq.top().second;
        pq.pop();

        if(dist != d[node])
            continue;

        for(int i = 1; i < mn; ++i) {
            if(cost[i] == INF)
                continue;

            int x = (node + i) % mn;
            int newDist = dist + cost[i];

            if(d[x] > newDist) {
                d[x] = newDist;
                pq.push({d[x], x});
            }
        }
    }

    int ans = 0;

    for(int i = 0; i < mn; ++i) {
        if(d[i] == INF) {
            fout << -1;
            return 0;
        }

        ans = max(ans, d[i]);
    }

    fout << ans - mn;
}
