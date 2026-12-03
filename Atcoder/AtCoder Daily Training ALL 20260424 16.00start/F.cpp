#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,q;
    cin>>n>>q;
    
    vector<int> a(n);
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    sort(a.begin(),a.end());

    while(q--)
    {
        int x;
        cin>>x;
        auto it=lower_bound(a.begin(),a.end(),x);
        cout<<n-(it-a.begin())<<"\n";
    }
    return 0;
}