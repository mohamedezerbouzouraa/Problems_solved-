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
    vector<long long> pN,pS,pE,pW;
    vector<char>k(n);
    for (long long i=0;i<s.size();i++)
    {if (s[i]=='N')pN.push_back(i);
        if (s[i]=='S')pS.push_back(i);
        if (s[i]=='E')pE.push_back(i);
        if (s[i]=='W')pW.push_back(i);
    }
 
        if ((pN.size()-pS.size())%2!=0 or (pW.size()-pE.size())%2!=0)
        {
            cout<<"NO"<<endl;return;
        }
    if (pN.size()>=pS.size())
    {
        for (long long i=0;i<pS.size();i++)
        {  k[pS[i]]=(i%2==0?'R':'H');
            k[pN[i]]=(i%2==0?'R':'H');
        }
        for (long long i=pS.size();i<pN.size();i++)
        {
            if (i%2==0)
            {
                k[pN[i]]='H';
            }
            else
            {
                k[pN[i]]='R';
            }
        }
    }
    else
    {for (long long i=0;i<pN.size();i++)
    {k[pS[i]]=(i%2==0?'R':'H');
        k[pN[i]]=(i%2==0?'R':'H');
    }
        for (long long i=(long long)pN.size();i<pS.size();i++)
        {
            if (i%2==0)
            {
                k[pS[i]]='H';
            }
            else
            {
                k[pS[i]]='R';
            }
        }
 
    }
    if (pE.size()>=pW.size())
    {
        for (long long i=0;i<pW.size();i++)
        {k[pW[i]]=(i%2==0?'H':'R');
            k[pE[i]]=(i%2==0?'H':'R');
        }
        for (long long i=pW.size();i<pE.size();i++)
        {
            if (i%2==0)
            {
                k[pE[i]]='R';
            }
            else
            {
                k[pE[i]]='H';
            }
        }
    }
    else
    {for (long long i=0;i<pE.size();i++)
    {k[pW[i]]=(i%2==0?'H':'R');
        k[pE[i]]=(i%2==0?'H':'R');
    }
        for (long long i=(long long)pE.size();i<pW.size();i++)
        {
            if (i%2==0)
            {
                k[pW[i]]='R';
            }
            else
            {
                k[pW[i]]='H';
            }
        }
 
    }
    string rs="";
    for (long long i=0;i<n;i++)
    {
        rs+=k[i];
    }
    if (rs==string(n,'R') or rs==string(n,'H')){cout<<"NO"<<endl;return;}
    cout<<rs<<endl;
 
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
