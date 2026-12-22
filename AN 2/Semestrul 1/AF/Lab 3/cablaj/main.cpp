#include<bits/stdc++.h>
using namespace std;

ifstream fin("cablaj.in");
ofstream fout("cablaj.out");

int n, m;
double weight;
vector<pair<short, short>> Nodes;
set<pair<double, int>> S;
vector<double> D;

int main(){
    fin >> n;

    Nodes.resize(n + 1);
    D.resize(n + 1, 1e9);

    for(int i = 1; i <= n; ++i){
        fin >> Nodes[i].first >> Nodes[i].second;
    }

    D[1] = 0;
    S.insert({0, 1});

    while(!S.empty()){
        auto p = *S.begin();
        S.erase(S.begin());

        weight += p.first;
        D[p.second] = 0;

        for(int i = 1; i <= n; ++i)
            if(i != p.second){
                double d = sqrt(pow(Nodes[i].first - Nodes[p.second].first, 2) + pow(Nodes[i].second - Nodes[p.second].second, 2));
                if(d < D[i]){
                    if(S.find(make_pair(D[i], i)) != S.end()){
                        S.erase(make_pair(D[i], i));
                    }
                    D[i] = d;
                    S.insert(make_pair(D[i], i));
                }
            }
    }

    fout << fixed << setprecision(3) << weight;
}