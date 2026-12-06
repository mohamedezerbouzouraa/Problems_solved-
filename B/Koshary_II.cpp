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
    long long x,k;
    cin>>x>>k;bool p=false;
    if (x%3==0)
    {
        if (k>(x/3)*2)
        {
            cout<<"NO"<<endl;return;
        }
        else
        {p=true;
 
        }
 
    }
    if (x%3==1)
    {
        if (k>(x/3)*2+1)
        {
            cout<<"NO"<<endl;return;
        }
        else
        {p=true;
 
        }
    }
if (x%3==2)
{
    if (k>(x/3)*2+1)
    {
        cout<<"NO"<<endl;return;
    }
    else
    {p=true;
 
    }
}
    if (x%5==0)
    {
        if (k<(x/5)*2 )
        {
            cout<<"NO"<<endl;return;
        }
        else
        {
            cout<<"YES"<<endl;return;
        }
 
    }
    if (x%5==1)
    {
        if (k<(x/5)*2+1 )
        {
            cout<<"NO"<<endl;return;
        }
        else
        {
            cout<<"YES"<<endl;return;
        }
    }
    if (x%5==2 )
    {
        if (k<(x/5)*2+1 )
        {
            cout<<"NO"<<endl;return;
        }
        else
        {
            cout<<"YES"<<endl;return;
        }
    }
    //or x%5==3
    if (x%5==3 )
    {
        if (k<(x/5)*2+1 )
        {
            cout<<"NO"<<endl;return;
        }
        else
        {
            cout<<"YES"<<endl;return;
        }
    }
    if (x%5==4)
    {
        if (k<(x/5)*2+2 )
        {
            cout<<"NO"<<endl;return;
        }
        else
        {
            cout<<"YES"<<endl;return;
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
    }}
