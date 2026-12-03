#include<bits/stdc++.h>
using namespace std;
using ll=long long;
bool f[10005][105]={false};

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,k;
    cin>>n>>k;
    
    vector<int> num(n+1);
    for(int i=1;i<=n;i++)
    {
        cin>>num[i];
        num[i]%=k;
    }

    f[1][num[1]]=true;
    f[1][((-num[1])+k)%k]=true;

    for(int i=2;i<=n;i++)
    {
        for(int j=0;j<k;j++)
        {
            if(f[i-1][j])
            {
                f[i][(j+num[i])%k]=true;
                f[i][(j-num[i]+k)%k]=true;
            }
        }
    }
    if(f[n][0])
    cout<<"YES"<<"\n";
    else
    cout<<"NO"<<"\n";
    return 0;
}