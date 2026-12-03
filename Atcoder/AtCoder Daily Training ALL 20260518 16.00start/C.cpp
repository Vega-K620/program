#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,m;
    cin>>n>>m;
    set<int> human;
    vector<int> cloths(m,0);
    for(int i=0;i<n;i++)
    {
        int temp;
        cin>>temp;
        human.insert(temp);
        cloths[temp-1]++;
    }
    if(human.size()==n)
    cout<<"Yes"<<"\n";
    else
    cout<<"No"<<"\n";
    int flag=true;
    for(int i=0;i<m;i++)
    {
        if(cloths[i]==0)
        {
            flag=false;
            break;
        }
    }
    if(flag)
    cout<<"Yes"<<"\n";
    else
    cout<<"No"<<"\n";
    return 0;
}