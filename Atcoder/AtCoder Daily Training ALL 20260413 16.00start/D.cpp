#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    vector<int> num(5*n);
    for(int i=0;i<5*n;i++)
    cin>>num[i];
    sort(num.begin(),num.end());

    double ans=0;
    for(int i=n;i<4*n;i++)
    ans+=num[i];

    ans/=(double)(3*n);
    cout<<fixed<<setprecision(10)<<ans<<"\n";
    return 0;
}