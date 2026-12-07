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
 
 
void solve()
{
    long long n;
    cin>>n;
    multiset<long long> q;
    vector<long long>a(n);
    long long s;
    for (long long i=0;i<n;i++)
    {
        cin>>s;
        q.insert(s);
    }
    long long idx=0;
 
    auto it = q.upper_bound(0);
    if (it==q.end()){cout<<"-1"<<endl;return;}
    a[0]=*it;
    q.erase(it);
    idx++;
 
    while (idx<n)
    {
        it = q.upper_bound(-a[idx-1]);
        if (it==q.end()){cout<<"-1"<<endl;return;}
        a[idx]=a[idx-1]+*it;idx++;
        q.erase(it);
    }
    for (long long i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    }
    cout<<endl;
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
