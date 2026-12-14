// In the name of Allah, the Most Gracious, the Most Merciful
// al7amdoulillah 3ala kolli 7al
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
long long M=998244353;const long long N=1000000;
vector<long long> v,spf(N+1,-1);
 
using namespace __gnu_pbds;
vector<long long>sz_tree;
typedef tree<long long, null_type, less<long long>, rb_tree_tag,
             tree_order_statistics_node_update> ordered_set;
void sieve()
{vector<bool> is(N+1,true);
    for (long long i=2;i<=N;i++)
    {
        if (is[i])
        {spf[i]=i;
            for (long long j=i*i;j<=N;j+=i)
            {
                is[j]=false;
                if (spf[j]==-1)spf[j]=i;
            }
        }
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
    for (long long i=(long long)pp.size()-1;i>=0;i--)
    {
        if (adj[pp[i]].size()==1)
        {
            sz_tree[pp[i]]=1;
        }
        else
        {
            for (long long k=0;k<3;k++)
            {
                if (adj[pp[i]][k]!=par[pp[i]])
                {
                    sz_tree[pp[i]]+=sz_tree[adj[pp[i]][k]];
                }
            }
            sz_tree[pp[i]]++;
        }
    }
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
 
 
 
void solve()
{
   long long n;
    cin>>n;
    long long c1,c2;
    vector<vector<long long>> adj(n+1);
    sz_tree.assign(n+1,0);
    sz_tree[0]=n;
    vector<long long>par(n+1);
    par[0]=0;
    par[1]=0;
    vector<long long> dp(n+1,0);
    dp[1]=2*(n-1)+1;
    adj[0].push_back(1);
    adj[1].push_back(0);
    for (long long i=1;i<=n;i++)
    {
        cin>>c1>>c2;
        if (c1!=0 and c2!=0)
        {adj[i].push_back(c1);
            adj[c1].push_back(i);
            adj[i].push_back(c2);
            adj[c2].push_back(i);
            par[c2]=i;
            par[c1]=i;
        }
    }
    bfs(0,adj,par);
    queue<long long> q;
    long long X=1000000007;
    q.push(1);
    while (!q.empty()) {
        long long u=q.front();
        q.pop();
        for (long long v:adj[u]) {
            if (v==par[u])
            {
                dp[u]=((2*sz_tree[u]-1)%X+dp[v]%X)%X;
            }
             else{   q.push(v);}
 
        }}
 
    for (long long i=1;i<=n;i++)
    {
        cout<<dp[i]<<" ";
    }
    cout<<endl;
 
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
