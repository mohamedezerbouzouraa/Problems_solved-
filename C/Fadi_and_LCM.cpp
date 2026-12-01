//All thanks to Allah for His countless blessings.
//The more the buzzing,the less the dazzling.
#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    long long x;
    cin>>x;
    long long p=sqrtl(x);
    if (x==1){cout<<1<<" "<<1<<endl;return;}
    if (p*p==x){p--;}
    if (x%2==1)
    {
        p=p-(p%2==0);
        while (p>1 and x%p!=0 or (x%p==0 and gcd(x/p,p)!=1))
        {
            p-=2;
        }
        cout<<p<<" "<<x/p<<endl;
        return;
    }
    while (p>1 and x%p!=0 or (x%p==0 and gcd(x/p,p)!=1))
    {
        p-=1;
    }
    cout<<p<<" "<<x/p<<endl;
}
 
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();}
