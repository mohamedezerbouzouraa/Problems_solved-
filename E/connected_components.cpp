//All thanks to Allah for His countless blessings.
//The more the buzzing,the less the dazzling.
#include <bits/stdc++.h>
using namespace std;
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
 
    long long n,m;
    cin>>n>>m;
    set<long long> s;
    vector<bool> is_visited(n+1,false);
    for (long long i=1;i<=n;i++)
    {
        s.insert(i);
    }
    vector<vector<long long>> not_adj(n+1);
    long long a,b;
    while (m--)
    {cin>>a>>b;
        not_adj[a].push_back(b);
        not_adj[b].push_back(a);
    }
    long long ans=0;
    vector<long long> sizes;vector<long long> mch_maahom(n+1,0);
    while (!s.empty())
    {
        ans++;
        long long sz=0;
        queue<long long> q;
        q.push(*s.begin());
        s.erase(*s.begin());
 
        while (!q.empty())
        {sz++;
            long long t = q.front();
            q.pop();
            for(long long f:not_adj[t])
            {mch_maahom[f]=t;
            }
            vector<long long> toRemove;
            for (long long sx:s)
                if (mch_maahom[sx]!=t)toRemove.push_back(sx);
            for (long long sx:toRemove)
            {
                s.erase(sx);
                q.push(sx);
            }
 
        }
        sizes.push_back(sz);
    }
    cout<<sizes.size()<<endl;
    sort(sizes.begin(),sizes.end());
    for (long long i=0;i<sizes.size();i++)
    {
        cout<<sizes[i]<<" ";
    }
    cout<<endl;
 
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
   solve();}
