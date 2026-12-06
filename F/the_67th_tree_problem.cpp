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
    long long odd,even;
    cin>>even>>odd;
    if (even==0 or odd==0)
    {
        if (even==0)
        {
            if (odd%2==0)
            {
                cout<<"NO"<<endl;return;
            }
            cout<<"YES"<<endl;
            for (long long i=2;i<=odd;i++)
            {cout<<1<<" "<<i<<endl;}
            return;
            }
 
        else
        {
            cout<<"NO"<<endl;return;
        }
    }
    if (even>odd)
    {
        cout<<"NO"<<endl;return;
    }
    stack<long long> s;
    for (long long i=1;i<=even+odd; i++)
    {
        s.push(i);
    }
    //
    vector<long long>ch,adj;
    if (even>odd){cout<<"NO"<<endl;return;}
    if ((odd-even)%2==1)
    {
        cout<<"YES"<<endl;
        for (long long i=1;i<=odd-even; i++)
        {
            ch.push_back(s.top());
            s.pop();
        }
    }
    else
    {cout<<"YES"<<endl;
        for (long long i=1;i<=odd-even+1; i++)
        {
            ch.push_back(s.top());
            s.pop();
        }
 
    }
    while (!s.empty())
    {adj.push_back(s.top());s.pop();
 
    }
    for (long long i=(long long)adj.size()-2;i>=0; i--)
    {
        cout<<adj[i+1]<<" "<<adj[i]<<endl;
    }
    for (long long i=0;i<ch.size();i++)
    {
        cout<<ch[i]<<" "<<adj[0]<<endl;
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
