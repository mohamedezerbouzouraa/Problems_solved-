//All thanks to Allah for His countless blessings.
//The more the buzzing,the less the dazzling.
#include <bits/stdc++.h>
using namespace std;
 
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
    long long n,m,x,y;
    cin>>n>>m>>x>>y;
    //one of the most complex problems i've ever seen
    set<long long> f1,f2;
    long long q;
    for (long long i=0;i<x;i++)
    {
        cin>>q;
        f1.insert(q);
    }
    for (long long i=0;i<y;i++)
    {
        cin>>q;
        f2.insert(q);
    }
    set<long long>en_commun;
    set<long long>differencesa,differencesb;
    while (!f1.empty() )
    {
        long long u=*f1.rbegin();
        if (f2.find(u)!=f2.end())
        {
            en_commun.insert(u);
            f1.erase(u);
            f2.erase(u);
        }
        else
        {
            differencesa.insert(u);
            f1.erase(u);
        }
 
    }
    while (!f2.empty() )
    {long long u=*f2.rbegin();
        differencesb.insert(u);
        f2.erase(u);
 
    }
    if (differencesa.size()<n)
    {long long p=n-differencesa.size();
while (p-- and !en_commun.empty())
{
    long long u=*en_commun.rbegin();
    differencesa.insert(u);
    en_commun.erase(u);
}
    }
    else if (differencesa.size()>n)
    {
        long long p=differencesa.size()-n;
        while (p--)
        {
            differencesa.erase(*differencesa.begin());
        }
    }
    if (differencesb.size()<m)
    {
        long long p=m-differencesb.size();
        while (p-- and  !en_commun.empty())
        {
            long long u=*en_commun.rbegin();
            differencesb.insert(u);
            en_commun.erase(u);
        }
    }
    else if (differencesb.size()>m)
    {
        long long p=differencesb.size()-m;
        while (p--)
        {
            differencesb.erase(*differencesb.begin());
        }
    }
    while (!en_commun.empty() and (*en_commun.rbegin()>*differencesb.begin() or *en_commun.rbegin()>*differencesa.begin()))
    {
        long long j=min(*differencesa.begin(),*differencesb.begin());
        if (j==*differencesa.begin())
        {differencesa.erase(j);
            long long u=*en_commun.rbegin();
            differencesa.insert(u);
            en_commun.erase(u);
        }
        else
        {differencesb.erase(j);
            long long u=*en_commun.rbegin();
            en_commun.erase(u);
            differencesb.insert(u);
 
        }
    }
    if (differencesa.size()+differencesb.size()>=m+n)
    {
        if (*differencesa.begin()<=*differencesb.begin())
        {
            differencesa.erase(*differencesa.begin());
        }
        else
        {
            differencesb.erase(*differencesb.begin());
        }
    }
    long long ans=0;
    for (long long w:differencesa)
    {
        ans+=w;
    }
    for (long long w:differencesb)
    {
        ans+=w;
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
    }}
