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
    long long n,q;
    cin>>n>>q;
    vector<long long>a(n+1);
    long long cnt=0;
    vector<bool> verif(n+1);
    for (long long i=1;i<=n;i++)
    {
        cin>>a[i];
        verif[i]=((a[i]==10 or a[i]==5 or a[i]%3==0)?true:false);
        cnt+=verif[i];
    }
    //ken l 5 w (15-5)=10 tnajm trodhom multiples de 3
    cout<<cnt<<" ";long long p,x;
    while (q--)
    {
        cin>>p>>x;
        if (!verif[p])
        {
            if (x==10 or x==5 or x%3==0)
            {
                cnt++;
                verif[p]=true;
            }
            cout<<cnt<<" ";
        }
        else
        {if (x==10 or x==5 or x%3==0)
        {
            verif[p]=true;
        }
            else
            {
                verif[p]=false;
                cnt--;
            }
            cout<<cnt<<" ";
        }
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
