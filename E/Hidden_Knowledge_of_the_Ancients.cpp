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
long long f(long long k,long long n)
{
    if (k==1)return 1;
    else
    {
 
    }
}
 
 
 
void solve(){
    long long n,k,l,r;
    cin>>n>>k>>l>>r;
    vector<long long> x(n);
    for (long long i=0;i<n;i++)cin>>x[i];
    vector<long long>proche(n,-1),loin(n,-1);
    map<long long,long long>mp1,mp2;
    long long x1=0,x2=0;
    for (long long i=0;i<n;i++)
    {
        mp1[x[i]]++;
        mp2[x[i]]++;
        while (mp1.size()>k)
        {
            if (mp1[x[x1]]==1){mp1.erase(x[x1]);}
            else
            {
                mp1[x[x1]]--;
            }
            x1++;
        }
        while (mp2.size()==k)
        {if (mp2[x[x2]]==1){mp2.erase(x[x2]);}
        else
        {
            mp2[x[x2]]--;
        }x2++;
 
        }
        if (mp1.size()==k)
        {
            proche[i]=x2-1;
            loin[i]=x1;
        }
    }
    long long ans=0;
    for (long long i=l-1;i<n;i++)
    {if (loin[i]==-1)continue;
        long long mx=max(i-r+1,loin[i]),mn=min(i-l+1,proche[i]);
        if (mx>mn)continue;
        ans+=(mn-mx+1);
 
    }
    cout<<ans<<endl;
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
