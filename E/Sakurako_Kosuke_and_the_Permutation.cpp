//All thanks to Allah for His countless blessings.
//The more the buzzing,the less the dazzling.
#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    long long n;
    cin>>n;
    vector<long long> a(n+1);
    vector<long long> pos(n+1);
    for(long long i=1;i<=n;i++)
    {
        cin>>a[i];
        pos[a[i]]=i;
    }
    vector<pair<long long,long long>> ops;
    for(long long i=1;i<=n;i++)
    {
        if(a[i]==i)continue;
        if (a[a[i]]==i)continue;
        ops.push_back({a[i],pos[i]});
        long long p=a[i],q=pos[i];
        swap(a[a[i]],a[pos[i]]);
        pos[i]=p;
        pos[a[q]]=q;
    }
    cout<<ops.size()<<endl;
 
}
 
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long t;
    cin>>t;
    while(t--){solve();}
 
}
