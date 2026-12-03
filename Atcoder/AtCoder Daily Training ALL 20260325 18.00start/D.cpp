#include<bits/stdc++.h>
using namespace std;

int main()
{
    cin.tie()->sync_with_stdio(false);
    string T,U;
    cin>>T>>U;

    int n=(int)T.size();
    int m=(int)U.size();
    bool possible=false;

    for(int i=0;i<=n-m;i++)
    {
        bool ok=true;
        for(int j=0;j<m;j++)
        {
            if(T[i+j]!='?'&&T[i+j]!=U[j])
            {
                ok=false;
                break;
            }
        }
        if(ok)
        {
            possible=true;
            break;
        }
    }
    if(possible) 
    cout<<"Yes"<<"\n";
    else 
    cout<<"No"<<"\n";
    return 0;
}