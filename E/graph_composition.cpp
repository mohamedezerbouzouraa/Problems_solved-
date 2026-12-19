// In the name of Allah, the Most Gracious, the Most Merciful
// al7amdoulillah 3ala kolli 7al
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
long long M=676767677;const long long N=5001;
vector<long long> v,spf(N+1,-1);
vector<bool> is(N+1,true);
using namespace __gnu_pbds;
vector<long long>sz_tree;
typedef tree<long long, null_type, less<long long>, rb_tree_tag,
             tree_order_statistics_node_update> ordered_set;
vector<long long>f(501);
void sieve()
{f[1]=1;
    f[2]=2;
    f[3]=3;
    long long d=1;
    for (long long k=4;k<501;k++)
    {
        f[k]=f[k-1]+(k-(d-1));
        d++;
    }
 
 
}
void fill_v()
{vector<bool> is(N+1,true);
    for (long long i=2;i<=N;i++)
    {
        if (is[i])
        {v.push_back(i);
            for (long long j=i*i;j<=N;j+=i)
                is[j]=false;
        }
    }
 
}
void bfs(long long depart,const vector<vector<long long>>& adj, vector<long long>& par) {
    queue<long long> q;
    q.push(depart);
    vector<long long> pp;
    while (!q.empty()) {
        long long u=q.front();
        pp.push_back(u);
        q.pop();
        for (long long v:adj[u]) {
            if (v!=par[u]) {
                q.push(v);}}}
 
}
long long nbBits(long long n) {
    if (n == 0) return 1;
    long long nb=0;
    while (n > 0) {
        nb++;
        n = n >> 1;
    }
    return nb;
}
long long puissance(long long a, long long b) {
    long long res = 1;
    while (b>0) {
        if (b&1)
            res=res*a;
        a=a*a;
        b=b>>1;
    }
    return res;
}
 
bool isPrime(long long x)
{
    if (x<2)return false;
    for (long long d=2;d*d<=x;d++)
        if (x%d==0)return false;
    return true;
}
 
long long sma(long long k)
{
    if (k%2==0) return 2;
    for (long long t=3; t*t<=k; t+=2)
        if (k%t==0) return t;
    return k;
}
 
 
 
void solve(){
    long long n,m1,m2;
    cin>>n>>m1>>m2;
    vector<vector<long long>> adjf(n+1), adjg(n+1);
    for (long long i=1;i<=m1;i++)
    {
        long long a,b;
        cin>>a>>b;
        adjf[a].push_back(b);
        adjf[b].push_back(a);
 
    }
    for (long long i=1;i<=m2;i++)
    {
        long long a,b;
        cin>>a>>b;
        adjg[a].push_back(b);
        adjg[b].push_back(a);
    }
    vector<vector<long long>> famille;
    set<long long> s;
    for (long long i=1;i<=n;i++)s.insert(i);
    vector<long long>visited(n+1,false);
    while (!s.empty())
    {
        long long u=*s.begin();
        visited[u]=true;famille.push_back({u});
        long long h=(long long)famille.size();
        s.erase(u);
        queue<long long> q;
        q.push(u);
        while (!q.empty()) {
            long long w=q.front();
            q.pop();
            for (long long v:adjg[w]) {
                if (!visited[v]) {famille[h-1].push_back(v);
                    s.erase(v);
                    visited[v]=true;
                    q.push(v);}}}
    }
    long long ans=0,t=(long long)famille.size();
    vector<long long>lelm(n+1,-1);
    for (long long i=0;i<t;i++)
    {
        for (long long j=0;j<(long long)famille[i].size();j++)
        {lelm[famille[i][j]]=i;
 
        }
    }
    long long d=0;
    vector<vector<long long>>adj(n+1);
    for (long long i=1;i<=n;i++)
    { long long loul=lelm[i];
        bool fama_chkoun_mn_nafs_famille=false;
        for (long long j=0;j<(long long)adjf[i].size();)
        { if (loul!=lelm[adjf[i][j]] )
        {ans++;
            j++;
        }
            else
            {
 
                adj[i].push_back(adjf[i][j]);j++;
            }
 
 
        }
 
    }
    //ans is the number of edges that should be removed
    for (long long i=1;i<=n;i++)s.insert(i);
    vector<vector<long long>> famille2;
    vector<long long>visited2(n+1,false);
    while (!s.empty())
    {
        long long u=*s.begin();
        visited2[u]=true;famille2.push_back({u});
        long long h=(long long)famille2.size();
        s.erase(u);
        queue<long long> q;
        q.push(u);
        while (!q.empty()) {
            long long w=q.front();
            q.pop();
            for (long long v:adj[w]) {
                if (!visited2[v]) {famille2[h-1].push_back(v);
                    s.erase(v);
                    visited2[v]=true;
                    q.push(v);}}}
    }
    cout<<ans/2+((long long)famille2.size()-(long long)famille.size())<<endl;
}
 
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long t;
cin>>t;
    while(t--)
    {
        solve();
    }
}
