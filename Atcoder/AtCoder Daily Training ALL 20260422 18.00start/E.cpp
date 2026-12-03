#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,q;
    cin>>n>>q;

    vector<int> os(n+1,1);
    int lowest=1;
    while(q--)
    {
        int x,y;
        cin>>x>>y;
        int sum=0;
        for(int i=lowest;i<=x;i++)
        {
            sum+=os[i];
            os[i]=0;
        }
        os[y]+=sum;
        cout<<sum<<"\n";
        lowest=max(x,lowest);
    }

    return 0;

}