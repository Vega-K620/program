#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,k;
    cin>>n>>k;
    queue<int> num;
    for(int i=0;i<n;i++)
    {
        int l;
        cin>>l;
        num.push(l);
    }
    int isusing=0;
    int ans=0;
    for(int i=0;i<n;i++)
    {
        if((k-isusing)>=num.front())
        {
            isusing+=num.front();
            num.pop();
        }
        else
        {
            ans++;
            isusing=num.front();
            num.pop();
        }
    }
    ans++;
    cout<<ans<<"\n";
    return 0;
}