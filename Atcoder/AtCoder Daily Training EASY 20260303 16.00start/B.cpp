#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);cin.tie(NULL);
    int num[8];
    for(int i=0;i<8;i++)
    cin>>num[i];
    int flag=true;
    for(int i=0;i<8;i++)
    {
        if(i!=7)
        {
            if(num[i]>num[i+1])
            {
                cout<<"No"<<"\n";
                flag=false;
                break;
            }
        }
        if(num[i]<100||num[i]>675)
        {
            cout<<"No"<<"\n";
            flag=false;
            break;
        }
        if(num[i]%25!=0)
        {
            cout<<"No"<<"\n";
            flag=false;
            break;
        }
    }
    if(flag)
    {
        cout<<"Yes"<<"\n";
    }
    return 0;
}