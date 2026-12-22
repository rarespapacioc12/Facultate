
#include <bits/stdc++.h>
using namespace std;

ifstream fin("ciclu.in");
ofstream fout("ciclu.out");

#define int long long

const int INF = 1e18;

struct Edge {
    int x, y, c;
};

int n, m;
vector<Edge> Edges;
vector<vector<int>> dp;

signed main() {
    fin >> n >> m;

    Edges.resize(m);

    for(auto &[x, y, c] : Edges) {
        fin >> x >> y >> c;
    }

    dp.resize(n + 1, vector<int>(n + 1, INF));

    for(int i = 1; i <= n; ++i) {
        dp[0][i] = 0;
    }

    for(int k = 1; k <= n; ++k) {
        for(auto [x, y, c] : Edges) {
            if(dp[k - 1][x] != INF) {
                dp[k][y] = min(dp[k][y], dp[k - 1][x] + c);
            }
        }
    }

    double ans = 1e18;

    for(int i = 1; i <= n; ++i) {
        if(dp[n][i] == INF) {
            continue;
        }

        double mx = -1e18;

        for(int k = 0; k < n; ++k) {
            if(dp[k][i] == INF) {
                continue;
            }

            double val = 1.0 * (dp[n][i] - dp[k][i]) / (n - k);

            mx = max(mx, val);
        }

        ans = min(ans, mx);
    }

    fout << fixed << setprecision(2) << ans;
}
