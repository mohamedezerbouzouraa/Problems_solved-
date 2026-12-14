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
   long long n,k;
    cin>>n>>k;
    if (k<n or k==2*n)
    {
        cout<<-1<<endl;return;
    }
    vector<long long> a(n*n+1,-1);
    set<long long> st;
    for (long long i=1;i<=n*n;i++)
    {
        st.insert(i);
    }
    long long diagonal=1,val=1;
    while (2*n-k>0)
    { a[diagonal]=val;
        st.erase(val);
        diagonal=diagonal+n+1;
        val=val+1;
        k++;
 
    }
    diagonal-=(n+1);
    while (diagonal<n*n)
    {a[diagonal+1]=val;
        st.erase(val);
        val=val+1;
        a[diagonal+n]=val;
        st.erase(val);
        val=val+1;diagonal=diagonal+n+1;
 
    }
    for (long long i=1;i<=n*n;i++)
    {
        if (a[i]==-1)
        {   long long u=*st.begin();
            a[i]=u;
            st.erase(u);
        }
    }
    for (long long i=1;i<=n*n;i++)
    {
        cout<<a[i]<<" ";
        if (i%n==0)
        {
            cout<<endl;
        }
    }
 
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
