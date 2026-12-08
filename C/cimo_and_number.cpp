// In the name of Allah, the Most Gracious, the Most Merciful
// al7amdoulillah 3ala kolli 7al
#include <bits/stdc++.h>
using namespace std;
long long M=998244353;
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
 
void solve()
{
    string a;
    long long n;
    cin>>a;
    cin>>n;
    string c1,c2,c3,c4;
    //a random problem that encourages you to quit ps
    vector<long long>d(n);
    map<long long,long long>m;
    for (long long i=0;i<n;i++)
    {
        cin>>d[i];
        m[d[i]]++;
    }
    long long L=a.size();
 
    for (long long i=0;i<L-1;i++)
    {
        c1+=to_string(d[n-1]);
    }
 
    long long p2=true;
    for (long long i=0;i<L;i++)
    {
        if (m.find(a[i]-'0')!=m.end())
        {
            c2+=a[i];
        }
        else
        {
            long long j=i,idx=0;
            while (j>=0)
            {
                idx=lower_bound(d.begin(),d.end(),a[j]-'0')-d.begin();
                if (idx>0) break;
                j--;
            }
            if (j<0)
            {
                p2=false;
            }
            else
            {
                c2=c2.substr(0,j);
                c2+=to_string(d[idx-1]);
                c2+=string(L-c2.size(),char('0'+d[n-1]));
            }
            break;
        }
    }
 
    long long p3=true;
    for (long long i=0;i<L;i++)
    {
        if (m.find(a[i]-'0')!=m.end())
        {
            c3+=a[i];
        }
        else
        {
            long long j=i,idx=n;
            while (j>=0)
            {
                idx=upper_bound(d.begin(),d.end(),a[j]-'0')-d.begin();
                if (idx<n) break;
                j--;
            }
            if (j<0)
            {
                p3=false;
            }
            else
            {
                c3=c3.substr(0,j);
                c3+=to_string(d[idx]);
                c3+=string(L-c3.size(),char('0'+d[0]));
            }
            break;
        }
    }
 
    for (long long i=0;i<n;i++)
    {
        if (d[i]!=0 and L<18)
        {
            c4=to_string(d[i])+string(L,char('0'+d[0]));
            break;}
    }
 
    long long A=stoll(a),mn=LLONG_MAX;
    if (!c1.empty())mn=min(mn,llabs(A-stoll(c1)));
    if (p2)
        mn=min(mn,llabs(A-stoll(c2)));
    if (p3)
        mn=min(mn,llabs(A-stoll(c3)));
    if (!c4.empty())
        mn=min(mn,llabs(A-stoll(c4)));
    cout<<mn<<endl;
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
