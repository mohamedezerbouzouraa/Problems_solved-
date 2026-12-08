//All thanks to Allah for His countless blessings.
//The more the buzzing,the less the dazzling.
#include <bits/stdc++.h>
using namespace std;
 
vector<long long> v;
void fill_v()
{const long long N=1000000;
    vector<bool> is(N+1,true);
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
 
 
long long pick(set<long long> f1,set<long long> f2,long long p1,long long p2)
{
    long long sum=0;
    while (p1>0 and !f1.empty())
    {
        long long w=*f1.rbegin();
        sum+=w;
        f1.erase(w);
        f2.erase(w);
        p1--;
    }
    while (p2>0 and !f2.empty())
    {
        long long w=*f2.rbegin();
        sum+=w;
        f2.erase(w);
        p2--;
    }
    return sum;
}
 
void solve()
{
    long long n;
    cin>>n;
    vector<long long>exp(0);
    long long idx=0;
    long long ans=0;
    while (n!=1)
    {  long long r=0;
        while (n%v[idx]!=0)
    {
        idx++;
    }
        while (n!=1 and n%v[idx]==0)
        {
            r++;
            n/=v[idx];
        }
        exp.push_back(r);
        ans+=r;
 
    }
    cout<<ans+exp.size()-1<<endl;
 
}
 
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    fill_v();
    long long t=1;
cin>>t;
    while(t--)
    {
        solve();
    }}
