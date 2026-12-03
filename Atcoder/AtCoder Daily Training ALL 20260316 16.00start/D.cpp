#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string num;
    cin>>num;
    int ans;
    while(num.size()>0)
    {
        if(num[num.size()-1]=='0')
        {
            if(num[num.size()-2]=='0')
            {
                ans++;
                num.erase(num.end()-1);
                num.erase(num.end()-1);
            }
            else
            {
                ans++;
                num.erase(num.end()-1);
            }
        }
        else
        {
            ans++;
            num.erase(num.end()-1);   
        }
    }
    cout<<ans<<"\n";
    return 0;
}