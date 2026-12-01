//All thanks to Allah for His countless blessings.
//The more the buzzing,the less the dazzling.
#include <bits/stdc++.h>
using namespace std;
 
long long pw(long long a,long long b)
{
    long long r=1;
    while (b>0){r*=a;b--;}
    return r;
}
 
void solve() {
    long long n,k;
    cin>>n>>k;
    //one of the most complex problems i even seen
    vector<long long>v(20,0);
    v[0]=n;
    long long ops=n;
    long long curr=1;
    while (ops>k)
    {
        while (curr<20 and v[curr-1]<3)
        {
            curr++;
        }
        if (curr==20)
        {
            cout<<-1<<endl;return;
        }
        long long y=min(v[curr-1]/3,(ops-k+1)/2);
        v[curr-1]-=3*y;
        v[curr]+=y;
        ops-=2*y;
    }
    long long ans=v[0]*3;
    for (long long i=1;i<20;i++)
    {
        ans+=v[i]*(pw(3,i+1)+i*pw(3,i-1));
    }
    cout<<ans<<endl;
}
 
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long t;
    cin>>t;
    while(t--){solve();}
}
