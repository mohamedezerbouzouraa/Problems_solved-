// In the name of Allah, the Most Gracious, the Most Merciful
// al7amdoulillah 3ala kolli 7al
#include <bits/stdc++.h>
using namespace std;
long long M=998244353;
vector<long long> v;
map<long long,vector<long long>> mp;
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
 
 
void solve()
{
    long long n,x;
    cin>>n>>x;
    long long alymin0=x/4+1;
    long long alymin1=x/4+(x%4>1);
    long long alysar0=n/4+(n%4==3)-x/4;
    long long alysar1=n/4+(n%4>=1)-alymin1;
    cout<<((alymin0%M)*(alysar0%M)%M+(alymin1%M)*(alysar1%M)%M)%M<<endl;
}
 
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    long long t;
cin>>t;
    while(t--)
    {
        solve();
    }}
