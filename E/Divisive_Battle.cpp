// In the name of Allah, the Most Gracious, the Most Merciful
// al7amdoulillah 3ala kolli 7al
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
long long M=998244353;const long long N=1000000;
vector<long long> v,spf(N+1,-1);
 
 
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
long long asgher_facteur_premier(long long alfa)
{ if (alfa==1)return 1;
    return spf[alfa];
}
long long akber_facteur_premier(long long alfa)
{
    if (alfa==1)
    {
        return 1;
    }
    long long p=asgher_facteur_premier(alfa);
    if (p==alfa)return p;
    return akber_facteur_premier(alfa/p);
}
 
void solve()
{
    long long n;
    cin>>n;
    vector<long long>a(n);
vector<long long>akber(n),asgher(n),suffakber(n);
    bool p=true,p2=false,p3=false,p4=false;
    for (long long i=0;i<n;i++)
    {
        cin>>a[i];
        if (!p2 and !p3)
        {
            akber[i]=akber_facteur_premier(a[i]);
            suffakber[i]=(i==0?akber[i]:max(akber[i],suffakber[i-1]));
            asgher[i]=asgher_facteur_premier(a[i]);
            if (asgher[i]<akber[i]){p2=true;}
            else if (i>0 and suffakber[i-1]>asgher[i])
            {
                p3=true;
            }
        }
        if (i>0 and a[i]<a[i-1]){p=false;}
    }
    if (p){cout<<"Bob"<<"\n";return;}
 
    if (p2 or p3)
    {
        cout<<"Alice"<<"\n";return;
    }
 
    /*vector<long long>res(n+1,-1);
    stack<long long>st;
    for (long long i=0;i<n;i++) {
        while (!st.empty() and asgher[i]>=akber[st.top()])
        {
            st.pop();
        }
        res[i]=st.empty()?-1:st.top();
        if (res[i]!=-1)
        {
            cout<<"Alice"<<endl;return;
        }
        st.push(i);
    }*/
 
    cout<<"Bob"<<"\n";
    }
 
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    //fill_v();
    sieve();
    long long t;
cin>>t;
    while(t--)
    {
        solve();
    }
}
