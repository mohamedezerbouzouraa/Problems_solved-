//All thanks to Allah for His countless blessings.
//The more the buzzing,the less the dazzling.
#include <bits/stdc++.h>
using namespace std;
 
void solve()
{
    long long n;
    cin>>n;
    vector<long long> a(n);
    map<long long,long long> mp;
    priority_queue<long long > pq1;
    long long count=0;
    priority_queue<long long, vector<long long>, greater<long long> > pq2;
    for(long long i=0;i<n;i++)
    {
        cin>>a[i];
        mp[a[i]]++;
        if (mp[a[i]]==2)
        {count++;
            pq1.push(a[i]);
            pq2.push(a[i]);
            mp[a[i]]=0;
        }
    }
    if (count<4)
    {
        cout<<"NO"<<endl;return;
    }
    cout<<"YES"<<endl;
    long long x1,y1,x2,y2,x3,y3,x4,y4;
    x2=pq1.top();pq1.pop();
    x1=pq2.top();pq2.pop();
    x3=x1;x4=x2;
    y1=pq2.top();pq2.pop();
    y2=y1;
    y3=pq1.top();pq1.pop();
    y4=y3;
    vector<long long>v(4);
    v[0]=x1; v[1]=x2; v[2]=y1; v[3]=y3;
    sort(v.begin(),v.end(),greater<long long>());
    if ((v[0]-v[3])*(v[1]-v[2])>=(v[0]-v[2])*(v[1]-v[3]))
    {
        cout<<v[3]<<" "<<v[1]<<" "<<v[0]<<" "<<v[1]<<" "<<v[3]<<" "<<v[2]<<" "<<v[0]<<" "<<v[2]<<endl;return;
    }
    cout<<v[2]<<" "<<v[3]<<" "<<v[0]<<" "<<v[3]<<" "<<v[2]<<" "<<v[1]<<" "<<v[0]<<" "<<v[1]<<endl;return;
 
}
 
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    long long t;
    cin>>t;
    while(t--){solve();}}
