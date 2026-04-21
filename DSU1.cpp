#include<bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 2e5 + 10;
int parent[maxn];
int sz[maxn];
int n,m;

void make_set(int v)
{
    parent[v] = v;
    sz[v] = 1;
}

int find_set(int v)
{
    return parent[v] == v ? v : find_set(parent[v]);
}

void union_set(int u,int v)
{
    u = find_set(u);
    v = find_set(v);
    if(u != v)
    {
        if(sz[u] < sz[v]) swap(u,v);
        sz[u] += sz[v];
        parent[v] = u;
    }
}


signed main()
{
    cin >> n >> m;
    for(int i = 1; i <= n; ++i) make_set(i);
    string s;
    int u,v;
    while(m--)
    {
        cin >> s >> u >> v;
        if(s == "union")
        {
            union_set(u,v);
        }
        else
        {
            if(find_set(u) == find_set(v))
            {
                cout << "YES" << endl;
            }
            else cout << "NO" << endl;
        }
    }
}