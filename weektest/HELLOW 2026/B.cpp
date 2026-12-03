#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    long long p;
    cin>>n>>p;
    vector<int> a(n);
    for(int i=0;i<n;i++)
    cin>>a[i];
    
    sort(a.begin(),a.end());
    reverse(a.begin(),a.end());
    int ans=0;
    long long hot=p*2026;
    long long sum=0;
    for(int i=0;i<n;i++)
    {
        if(sum>=hot)
        break;
        else
        {
            sum+=a[i];
            ans++;
        }
    }
    if(sum>=hot)
    cout<<ans;
    else
    cout<<-1;
}