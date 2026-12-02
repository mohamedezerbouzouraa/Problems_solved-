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
    long long n,d,k;
    cin>>n>>d>>k;
    long long a,b;
    vector<long long>v(n+1,0);
    long long x=k;
    long long s=0;
    map<long long,long long>mp;
    while (x--)
    {
        cin>>a>>b;
        long long lo=max(1LL,a-d+1);
        long long hi=min(b,n-d+1);
        mp[lo]++;
        mp[hi+1]--;
 
 
    }
    for (long long i=1;i<=n;i++)
    {
        if (i==1)
        {
            if (mp.find(i)==mp.end())
            {
                v[i]=0;
            }
            else{v[i]=mp[i];}
        }
        else
        {
            if (mp.find(i)==mp.end()){v[i]=v[i-1];}
            else
            {
                v[i]=v[i-1]+mp[i];
            }
        }
    }
    long long mx=v[1],mn=v[1],bs=1,ws=1;
    for (long long i=2;i<=n-d+1;i++)
    {
        if (v[i]>mx)
        {
            bs=i;
            mx=v[i];
        }
        if (v[i]<mn)
        {
            mn=v[i];
            ws=i;
        }
    }
    cout<<bs<<" "<<ws<<endl;
 
 
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long t;
    cin>>t;
    while(t--){solve();}
    }
