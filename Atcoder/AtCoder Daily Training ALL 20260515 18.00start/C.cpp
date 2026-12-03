#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string a,b;
    cin>>a>>b;
    
    int len=a.size();
    if(len==0||len==1)
    {
        cout<<"Yes"<<"\n";
        return 0;
    }
    else
    {
        for(int i=0;i<len-1;i++)
        {
            if((a[i]-b[i]+26)%26!=(a[i+1]-b[i+1]+26)%26)
            {
                cout<<"No"<<"\n";
                return 0;
            }
        }
        cout<<"Yes"<<"\n";
    }
    return 0;
}