#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    stack<pair<int,int>> num;
    for(int i=0;i<n;i++)
    {
        int temp;
        cin>>temp;
        if(num.empty())
        {
            num.push({temp,1});
        }
        else
        {
            if(num.top().first!=temp)
            num.push({temp,1});
            else
            {
                if(num.top().second==3)
                {
                    int k=3;
                    while(k--)
                    {
                        num.pop();
                    }
                }
                else
                num.push({temp,num.top().second+1});
            }
        }
    }
    cout<<num.size()<<"\n";
    return 0;
}