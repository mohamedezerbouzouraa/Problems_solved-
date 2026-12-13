// In the name of Allah, the Most Gracious, the Most Merciful
// al7amdoulillah 3ala kolli 7al
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
long long M=998244353;const long long N=1000000;
vector<long long> v,spf(N+1,-1);
vector<long long>g(13);
 
using namespace __gnu_pbds;
 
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
void bfs(long long depart,const vector<vector<long long>>& adj, vector<long long>& dist) {
    queue<long long> q;
    dist[depart]=0;
    q.push(depart);
 
    while (!q.empty()) {
        long long u=q.front();
        q.pop();
        for (long long v:adj[u]) {
            if (dist[v]==-1) {
                dist[v]=dist[u]+1;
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
 
long long res(string s)
{
    long long n=(long long)s.length(),res=0,pos=-1;
    for (long long k=0;k<n;k++)
    {long long c=s[k]-'0';
        if (c==4){res += 4 * g[n-k-1] + (stoll(s.substr(k))-4*puissance(10,n-k-1)+1);
            return res;}
        if (c>4)
        {
            res+=(g[n-k-1]*(c-1)+puissance(10,n-k-1));
        }
        else
        {
            res+=g[n-k-1]*(c);
        }
 
 
    }
 
 
    return res;
}
long long ok(long long x)
{
    string f=to_string(x);
    string sinit="";
    long long fp=-1;
    for (long long i=0;i<=(long long)f.size()-1;i++)
    {if (f[i]=='4'){fp=i;break;}
 
    }
    if (fp==-1)return x;
    for (long long i=0;i<fp;i++)
    {sinit+=f[i];
 
    }
    sinit+="5";
    for (long long i=fp+1;i<(long long)f.size();i++)
    {
        sinit+="0";
    }
    return stoll(sinit);
}
 
void solve()
{
    long long k;
    cin>>k;
    long long x=k;
    while(true)
    {
        long long y=k+res(to_string(x));
        if (y==x)break;
        x=y;
    }
    cout <<x<<endl;
 
    }
 
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    g[0]=0;
    for (long long i=1;i<=12;i++)
    {
        g[i]=g[i-1]*9+puissance(10,i-1);
    }
    long long t;
cin>>t;
    while(t--)
    {
        solve();
    }
}
