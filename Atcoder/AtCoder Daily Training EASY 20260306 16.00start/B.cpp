#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    vector<string> name(n);
    for(int i=0;i<n;i++)
    cin>>name[i];
    int x;
    string y;
    cin>>x>>y;
    if(x>n)
    cout<<"No"<<"\n";
    else
    {
        int flag=false;
        for(int i=0;i<n;i++)
        {
            if(y==name[i]&&i+1==x)
            {
                flag=true;
                cout<<"Yes"<<"\n";
                break;
            }
        }
        if(!flag)
        cout<<"No"<<"\n";
    } 
    return 0;
}