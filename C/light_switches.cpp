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
    long long n,k;
    cin>>n>>k;
    vector<long long> a(n);
    for (long long i=0;i<n;i++)
    {cin>>a[i];}
    sort(a.begin(),a.end());
    long long max_e=a[n-1];
    vector<long long> point_d_arrivee(n);
    //ken mouch -1 bech ykoun l'intervalle [max,max+k-1]
    long long dep=max_e,arr=LLONG_MAX;
    for (long long i=0;i<n-1;i++)
    {
        point_d_arrivee[i] = (long long)ceil((double)(max_e - a[i]) / (double)k) * k + a[i];
        if (((point_d_arrivee[i]-a[i])/k)%2==0)
        {
            dep=max(dep,point_d_arrivee[i]);
            arr=min(arr,point_d_arrivee[i]+k-1);
        }
        else
        {
            arr=min(arr,point_d_arrivee[i]-1);
            dep=max(dep,point_d_arrivee[i]-k);
        }
    }
    if (arr<dep)
    {
        cout<<-1<<endl;return;
    }
    cout<<dep<<endl;
 
 
 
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
