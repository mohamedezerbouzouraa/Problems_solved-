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
    long long n;
    cin>>n;
    string s;
    cin>>s;
    if (n>3)
    {long long nb0=0,nb1=0,res=0,me=10;
        for (long long i=0;i<n;i++)
        {
            if (s[i]=='0')
            {
                cout<<0<<endl;return;
            }
            if (s[i]=='1')
            {
 
            }
            else
            {
                res+=(s[i]-'0');
            }
            if (i<n-1)
            {
                me=min(me,(long long)s[i]-'0');
            }
        }
        long long best=LLONG_MAX;
        for (long long i=0;i<n-1;i++)
        {
            long long a=s[i]-'0',b=s[i+1]-'0';
            long long cost;
            if (a!=1 and b!=1) best=min(best, res + 9*a);
            else if (a==1 and b!=1) best=min(best, res +10);
            else if (a!=1 and b==1) best=min(best, res +1+ 9*a);
            else best=min(best, res + 11);
        }
        cout<<best<<endl;return;
 
 
 
    }
    if (n==2)
    {
        cout<<10*(s[0]-'0')+(s[1]-'0')<<endl;return;
    }
    long long x0=s[0]-'0',x1=s[1]-'0',x2=s[2]-'0';
 
    cout << min({x0+(10*x1+x2),x0*(10*x1+x2),(10*x0+x1)+x2,(10*x0+x1)*x2})<<endl;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long t;
    cin>>t;
    while(t--){solve();}
    }
