
#include <bits/stdc++.h>
using namespace std;

ifstream fin("rusuoaica.in");
ofstream fout("rusuoaica.out");

#define tii tuple<int, int, int>

int n, m, a;
vector<int> P, H;
vector<tii> Edges;

int find(int x) {
    if(P[x] == x) {
        return x;
    }

    return P[x] = find(P[x]);
}

void unite(int x, int y) {
    x = find(x);
    y = find(y);

    if(x == y) {
        return;
    }

    if(H[x] < H[y]) {
        swap(x, y);
    }

    P[y] = x;

    if(H[x] == H[y]) {
        ++H[x];
    }
}

signed main() {
    fin >> n >> m >> a;

    P.resize(n + 1);
    H.resize(n + 1, 0);

    for(int i = 1; i <= n; ++i) {
        P[i] = i;
    }

    int ans = 0;

    for(int x, y, c; m--;) {
        fin >> x >> y >> c;

        ans -= c;

        if(c <= a) {
            Edges.push_back({c, x, y});
        }
    }

    sort(Edges.begin(), Edges.end());

    for(auto [c, x, y] : Edges) {
        if(find(x) != find(y)) {
            unite(x, y);
            ans += 2 * c;
        }
    }

    int cnt = 0;

    for(int i = 1; i <= n; ++i) {
        if(find(i) == i) {
            ++cnt;
        }
    }

    ans += (cnt - 1) * a;

    fout << ans;
}
