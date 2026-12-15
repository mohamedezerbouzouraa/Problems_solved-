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
    long long n;
    cin>>n;
    vector<long long>a(n);
    map<long long,long long>mp;
    for (long long i=0;i<n;i++)
    {
        cin>>a[i];
        mp[a[i]]++;
    }
    //w geometry
    bool flag=false;
    vector<long long>zouz,we7d_barka;
    for (auto it=mp.rbegin();it!=mp.rend();++it)
    {
        if (it->second>1)flag=true;
        long long h=it->second,h2=it->first;
        while (h>1)
        {
            zouz.push_back(h2);
            h-=2;
        }
        if (h==1)
        {
            we7d_barka.push_back(h2);
        }
 
    }
    if (!flag){cout<<0<<endl;return;}
    long long ans=0;
    long long kadeh=0;
    for (long long i=0;i<zouz.size();i++)
    {
        ans+=(2*zouz[i]);
        kadeh+=2;
    }
 
    long long m=(long long)we7d_barka.size();
    vector<long long>res(m,-1);
    stack<long long>s;
    for (long long i=m-1;i>=0;i--)
    {while (!s.empty() and not(we7d_barka[s.top()]>we7d_barka[i]-ans and we7d_barka[s.top()]<we7d_barka[i]+ans))
    {
        s.pop();
    }
        res[i]=(s.empty()?-1:s.top());
            s.push(i);
 
    }
    flag=false;
    for (long long i=0;i<m;i++)
    {
        if (res[i]!=-1)
        {flag=true;
            ans+=a[res[i]]+a[i];
            kadeh+=2;
            break;
        }
    }
    if (flag)
    {
        if (kadeh<=2)
    {
        cout<<0<<endl;return;
    }
    cout<<ans<<endl;return;
    }
    for (long long i=0;i<we7d_barka.size();i++)
    {
        if (we7d_barka[i]<ans)
        {
            cout<<we7d_barka[i]+ans<<endl;return;
        }
    }
    if (kadeh<=2)
    {
        cout<<0<<endl;return;
    }
    cout<<ans<<endl;return;
 
 
 
 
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
