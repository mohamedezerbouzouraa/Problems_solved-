//All thanks to Allah for His countless blessings.
//The more the buzzing,the less the dazzling.
#include <bits/stdc++.h>
using namespace std;
 
vector<long long> v;
 
void fill_v()
{const long long N=110000;
    vector<bool> is(N+1,true);
    vector<long long> p;
    for (long long i=2;i<=N;i++)
    {
        if (is[i])
        {p.push_back(i);
            for (long long j=i*i;j<=N;j+=i)
                is[j]=false;
        }
    }
    for (long long i=0;i<10000;i++)
    {
        v.push_back(p[i]*p[i+1]);
    }
}
 
void solve()
{
    long long n;
    cin>>n;
    for (long long i=0;i<n;i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<"\n";
}
 
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    fill_v();
    long long t;
    cin>>t;
 
    while(t--)
    {
        solve();
    }}
