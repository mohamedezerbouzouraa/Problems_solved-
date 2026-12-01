//All thanks to Allah for His countless blessings.
//The more the buzzing,the less the dazzling.
#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    long long n;
    cin>>n;
    vector<long long> a(n);
    for(long long i=0;i<n;i++)
    {
        cin>>a[i];
    }
    sort(a.begin(),a.end());
 
    vector<long long> nxt(n,n);
    stack<long long> st;
    for(long long i=n-2;i>=0;i--)
    {
        st.push(i);
    }
    for(long long j=0;j<n;j++)
    {while(!st.empty() and a[j]>=a[st.top()]+a[st.top()+1])
        {
            nxt[st.top()]=j;
            st.pop();
        }
    }
 
    long long best=0;
    for(long long i=0;i+1<n;i++)
    {
        best=max(best,nxt[i]-i);
    }
    cout<<n-best<<endl;
 
}
 
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long t;
    cin>>t;
    while(t--){solve();}
 
}
