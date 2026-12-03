#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    int sum=0;
    for(int i=1;i<=n;i++)
    {
        int temp;
        cin>>temp;
        if(i%2==1)
        sum+=temp;
    }
    cout<<sum<<"\n";
    return 0;
}