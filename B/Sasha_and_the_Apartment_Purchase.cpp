//All thanks to Allah for His countless blessings.
//The more the buzzing,the less the dazzling.
#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    long long n,k;
    cin >> n >> k;
    vector<long long> a(n);
    for (long long i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    sort(a.begin(),a.end());
 
    long long m=n-k;
    long long L=a[(m+1)/2-1];
    long long R=a[k+m/2];
 
    cout<<R-L+1<<"\n";
}
 
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long t;
    cin>>t;
    while(t--){solve();}
 
}
