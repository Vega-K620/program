#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    vector<int> color(n);
    for(int i=0;i<n;i++)
    cin>>color[i];

    int k;
    cin>>k;
    while(k--)
    {
        vector<int> did(n);
        bool onlyzero=true;
        for(int i=0;i<n;i++)
        {
            cin>>did[i];
            if(did[i]!=0)
            onlyzero=false;
        }
        if(onlyzero)
        {
            cout<<"Ai Ya"<<"\n";
            continue;
        }
        bool wa=false;
        for(int i=0;i<n;i++)
        {
            if(color[i]!=did[i]&&did[i]!=0)
            {
                cout<<"Ai Ya"<<"\n";
                wa=true;
                break;
            }
        }
        if(!wa)
        cout<<"Da Jiang!!!"<<"\n";
    }
    
    return 0;
}