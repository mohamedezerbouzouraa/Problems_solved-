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
bool ok(string s)
{bool p=false;
    for (long long i=0;i<s.length();i++){if (s[i]=='7')return true;}
    return false;
}
void solve(){


    long long n;
    cin>>n;
    vector<long long>a(n+1);map<long long,vector<long long>>mp;
    for (long long i=1;i<=n;i++)
    {
        cin>>a[i];
        if (i!=1)mp[a[i]+i-1].push_back(i);
    }
    queue<long long>q;

    q.push(n);
    long long mxx=n;
    map<long long,long long>mp1;
    while (!q.empty())
    { vector<long long>curr;
        while (!q.empty())
    {
        curr.push_back(q.front());
        q.pop();
    }
        for (long long x:curr)
        {if (mp1.find(x)!=mp1.end())continue;
            /*for (long long i=2;i<=n;i++)
            {
                if (x+1-i==a[i])
                {
                    q.push(x+i-1);
                    mxx=max(mxx,x+i-1);
                }
            }*/
            for (long long y:mp[x])
            {
                q.push(x+y-1);
                mxx=max(mxx,x+y-1);
            }
            mp1[x]=1;
        }
    }
    cout<<mxx<<endl;




}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long t=1;
cin>>t;
    while(t--)
    {
        solve();
    }
}
