#include <bits/stdc++.h>
using namespace std;

#define ll long long
const int MAX = 1e7;

ifstream fin("autobuze.in");
ofstream fout("autobuze.out");

bitset<MAX + 5> viz;
int n, componente;
vector<int> v, p;

int find_parent(int node) {
    if(p[node] == node) {
        return node;
    }

    return p[node] = find_parent(p[node]);
}

int main() {
    fin >> n;

    v.resize(n);
    p.resize(n, -1);

    for(int &x : v) {
        fin >> x;
    }

    sort(v.begin(), v.end());

    for(int i = 0; i < n; ++i) {
        viz[v[i]] = true;
        p[i] = i;
    }

    componente = n;

    for(int i = 0; i < n; ++i) {
        for(ll j = 2ll * v[i]; j <= MAX; j += v[i]) {
            if(viz[j]) {
                int poz = lower_bound(v.begin(), v.end(), (int)j) - v.begin();
                int t1 = find_parent(i), t2 = find_parent(poz);
                if(t1 != t2) {
                    p[t1] = t2;
                    --componente;
                }
            }
        }
    }

    fout << componente;
}