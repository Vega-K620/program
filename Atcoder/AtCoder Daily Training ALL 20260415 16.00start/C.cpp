#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        bool outed=false;
        for(int j=0;j<n;j++)
        {
            int num;
            cin>>num;
            if(num==1)
            {
                outed=true;
                cout<<j+1<<" ";
            }
        }
        if(outed)cout<<"\n";
    }
    return 0;
}