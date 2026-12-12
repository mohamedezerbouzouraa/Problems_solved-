// In the name of Allah, the Most Gracious, the Most Merciful
// al7amdoulillah 3ala kolli 7al
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
long long M=998244353;
vector<long long> v;vector<long long>a;
const long long N=10000;
 
using namespace __gnu_pbds;
 
typedef tree<long long, null_type, less<long long>, rb_tree_tag,
             tree_order_statistics_node_update> ordered_set;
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
 
void solve()
{
    long long n;
    cin>>n;
    vector<long long> X(n), Y(n);
    long long maxX=0,maxY=0;
    for (int i = 0; i < n; i++) {
        cin >> X[i] >> Y[i];
        maxX = max(maxX, X[i]);
        maxY = max(maxY, Y[i]);
    }
    long long W=maxY+1;
 
    vector<int>cnt((maxX+1)*W,0);
    for (long long i=0; i<n;i++) cnt[X[i]*W +Y[ i]]++;
    vector<int> dp((maxX + 1) * W, 0);
    for (long long x=1; x<=maxX; x++)
        for (long long y=1;y<=maxY;y++)
            dp[x * W + y] = cnt[x*W+y]+max(dp[(x-1)*W+y],dp[x*W+y-1]);
 
    cout << dp[maxX*W+maxY]<<endl;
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
