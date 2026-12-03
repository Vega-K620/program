#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,m,q;
    cin>>n>>m>>q;
    vector<unordered_set<int>> person(n+1);
    for(int i=0;i<q;i++)
    {
        int did;
        cin>>did;
        if(did==1)
        {
            int x,y;
            cin>>x>>y;
            person[x].insert(y);
        }
        else if(did==2)
        {
            int x;
            cin>>x;
            person[x].insert(-1);
        }
        else
        {
            int x,y;
            cin>>x>>y;
            if(person[x].count(-1)!=0)
            {
                cout<<"Yes"<<"\n";
                continue;
            }
            else
            {
                if(person[x].count(y)!=0)
                {
                    cout<<"Yes"<<"\n";
                    continue;
                }
                else
                cout<<"No"<<"\n";
            }
        }
    }
    return 0;
}