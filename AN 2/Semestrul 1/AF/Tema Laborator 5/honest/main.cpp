#include <bits/stdc++.h>
using namespace std;

#define pii pair<long long, int>
const long long INF = 4e18;

int n, m;
vector<vector<pair<int, int>>> G;
vector<long long> d;

vector<int> dijkstra() {
    vector<int> order;
    priority_queue<pii, vector<pii>, greater<pii>> pq;

    d[n] = 0;
    pq.push({0, n});
    while(!pq.empty()) {
        long long dist = pq.top().first;
        int node = pq.top().second;
        pq.pop();

        if(dist != d[node]) continue;
        order.push_back(node);

        for(auto [x, cost] : G[node]) {
            if(d[x] > d[node] + cost) {
                d[x] = d[node] + cost;
                pq.push({d[x], x});
            }
        }
    }

    return order;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;

    G.resize(n + 1);
    d.resize(n + 1, INF);
    for(int x, y, cost; m--;) {
        cin >> x >> y >> cost;
        G[x].push_back({y, cost});
        G[y].push_back({x, cost});
    }

    vector<int> order = dijkstra();
    vector<long long> dp(n + 1);
    vector<int> father(n + 1);

    for(auto node : order) {
        for(auto [x, cost] : G[node]) {
            if(d[x] > d[node] && dp[x] < dp[node] + cost) {
                dp[x] = dp[node] + cost;
                father[x] = node;
            }
        }
    }

    int start = 1;
    for(int i = 2; i <= n; ++i) {
        if(dp[start] < dp[i]) {
            start = i;
        }
    }

    vector<int> path;
    for(int node = start; node; node = father[node]) {
        path.push_back(node);
    }

    cout << dp[start] << ' ' << path.size() << '\n';
    for(auto x : path) {
        cout << x << ' ';
    }
}
