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
    long long b,c,d;
    cin>>b>>c>>d;
    long long N=max(nbBits(c),max(nbBits(d),nbBits(b)));
    long long cx[N], bx[N], dx[N];
 
    for (long long i = 0; i < N; i++) {
        cx[i]=(c >> i) & 1;
        bx[i]=(b >> i) & 1;
        dx[i]=(d >> i) & 1;
    }
    long long a=0;
    for (long long i=0;i<N;i++)
    {if (dx[i]==1)
    {
        if (bx[i]==1)
        {
 
        }
        else if (cx[i]==0)
    {a+=puissance(2,i);
    }
        else
        {
            cout<<-1<<endl;return;
        }
    }
        else
        {
            if (bx[i]==1)
            {
                if (cx[i]==0){cout<<-1<<endl;return;}
                else
                {
                   a+=puissance(2,i);
                }
            }
            else
            {//bit i lezm ykoun 0
 
            }
        }
 
    }
    cout<<a<<endl;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long t;
    cin>>t;
    while(t--){solve();}
    }
