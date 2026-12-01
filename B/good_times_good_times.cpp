//All thanks to Allah for His countless blessings.
//The more the buzzing,the less the dazzling.
#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    long long n;
    cin>>n;
    long long k=1,p=10;
    if (n<=10){cout<<11<<"\n";return;}
    while (p<n)
    {
        p*=10;
    }
    cout<<p+1<<"\n";
 
}
 
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long t;
    cin>>t;
    while(t--){solve();}
 
}
