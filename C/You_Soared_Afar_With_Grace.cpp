//All thanks to Allah for His countless blessings.
//The more the buzzing,the less the dazzling.
#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    long long n;
    cin>>n;
    vector<long long> a(n+1),b(n+1),pia(n+1);
    for (long long i=1;i<=n;i++)
    {
        cin>>a[i];
        pia[a[i]]=i;
    }
    for (long long i=1;i<=n;i++)cin>>b[i];
 
    for (long long i=1;i<=n;i++)
    {
        if (b[pia[b[i]]]!=a[i]){cout<<-1<<endl;return;}
    }
 
    long long count=0;
    for (long long i=1;i<=n;i++)
    {
        if (a[i]==b[i])count++;}
    if (count!=0)
    { if (n%2==0 or (n%2==1 and count>1)){
        cout<<-1<<endl;return;}
    }
 
    vector<pair<long long,long long> > ai;
    auto sw=[&](long long i,long long j){
        swap(a[i],a[j]);
        swap(b[i],b[j]);
        pia[a[i]]=i;pia[a[j]]=j;
        ai.push_back({i,j});
    };
 
 
    
 
    if (n%2==1)
    {
        long long c=n/2+1;
        for (long long i=1;i<=n;i++)
        {
            if (a[i]==b[i] and i!=c){sw(i,c);break;}
        }
    }
    for (long long i=1;i<=n/2;i++)
    {
        long long x=pia[b[i]];
        if (x!=n+1-i)sw(x,n+1-i);
    }
 
    cout<<ai.size()<<endl;
    for (long long i=0;i<(long long)ai.size();i++)
    {
        cout<<ai[i].first<<" "<<ai[i].second<<endl;
    }
}
 
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long t;
    cin>>t;
    while(t--){solve();}
}
