#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    int left=-1,right=-1;
    int ans=0;
    while(n--)
    {
        int num;
        char c;
        cin>>num>>c;
        if(c=='L')
        {
            if(left==-1)
            {
                left=num;
            }
            else
            {
                ans+=abs(left-num);
                left=num;
            }
        }
        else
        {
            if(right==-1)
            {
                right=num;
            }
            else
            {
                ans+=abs(right-num);
                right=num;
            }
        }
    }
    cout<<ans<<"\n";
    return 0;
}