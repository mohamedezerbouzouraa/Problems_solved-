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
long long glob=0,cdm=0;
 
 
void solve(){
    long long n,k;
    cin>>n>>k;
    if (k==1)
    {
        if (n%2==0){cout<<n/2 *(n+1)<<endl;return;}
        cout<<(n+1)/2 *n<<endl;return;
    }
    long long ans=0;
    if (n%2==1)
    {
        long long west=n/2+1;
        long long p=0;
        while (n>=k)
        { if (n%2==1)
        {
            ans=ans+(puissance(2,p)*west);
            n=n/2;
            p++;
        }
            else
            {
                n=n/2;p++;
            }
 
        }
    }
    else
    {long long west=n/2;
        long long p=0;
        while (n>=k)
        { if (n%2==1)
        {long long u=puissance(2,p);
            ans=ans+(u*west+u/2);
            n=n/2;
            p++;
        }
        else
        {
            n=n/2;p++;
        }
 
        }
 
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
