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
void sieve()
{
    for (long long i=2;i<=N;i++)
    {
        if (is[i])
        {
            for (long long j=i*i;j<=N;j+=i)
            {
                is[j]=false;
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
 
long long sma(long long k)
{
    if (k%2==0) return 2;
    for (long long t=3; t*t<=k; t+=2)
        if (k%t==0) return t;
    return k;
}
long long f(vector<long long> a,long long n)
{
    long long x=a[0];
    for (long long i=1;i<n;i++)
    {
        if (x%a[i]==0){x=a[i];continue;}
        if (a[i]%x==0){continue;}
        x=gcd(x,a[i]);
 
    }
    pair<long long,long long> couples={0,0};
    long long mn=LLONG_MAX;
    for (long long i=0;i<n;i++)
    {for (long long j=i+1;j<n;j++)
    {if (gcd(a[i],a[j])<mn)
    {
        mn=gcd(a[i],a[j]);
        couples.first=i;couples.second=j;
    }
 
    }
 
    }
    if (mn==x)
    {
        return n;
    }
    map<long long,long long> mp;
    mp[couples.first]=1;
    mp[couples.second]=1;
    long long nb=2;
    while (mn>x)
    {   long long bestel;
        long long h=mn,minn=mn;
        for (long long i=0;i<n;i++)
        { if (mp.find(i)!=mp.end())continue;
            if (gcd(a[i],h)<minn)
            {
                bestel=i;
                minn=gcd(a[i],h);
            }
        }
        mn=minn;
        mp[bestel]=1;
        nb++;
    }
    return (nb-1)+n-1;
}
 
 
void solve(){
 
    long long n;
    cin>>n;
    vector<long long> a(n);
    for (long long i=0;i<n;i++)cin>>a[i];
    long long ans=0;
    for (long long i=0;i<n;)
    {  if (i<n-1)
    {
        if (a[i]>a[i+1])
        {
            ans+=a[i];
            i++;
        }
        else
        {
            long long idx=i;
            while (idx<n and a[idx]==1)
            {
                idx++;
            }
            if (idx==n){ans++;break;}
            ans=(ans%M+a[idx]%M)%M;
            i=idx+1;
        }
    }
        else
        {
            ans=(ans%M+a[n-1]%M)%M;break;
        }
    }
 
cout<<ans<<endl;
 
 
 
}
 
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    sieve();
    long long t;
cin>>t;
    while(t--)
    {
        solve();
    }
}
