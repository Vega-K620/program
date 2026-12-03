#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    vector<multiset<int>> box(n+1);
    vector<set<int>> card(200000+1);
    int q;
    cin>>q;
    while(q--)
    {
        int did;
        cin>>did;
        if(did==1)
        {
            int i,j;
            cin>>i>>j;
            box[j].insert(i);
            card[i].insert(j);
        }
        else if(did==2)
        {
            int i;
            cin>>i;
            bool start=true;
            for(auto j:box[i])
            {
                if(!start)
                cout<<" ";
                start=false;
                cout<<j;
            }
            cout<<"\n";
        }
        else
        {
            int i;
            cin>>i;
            bool start=true;
            for(auto j:card[i])
            {
                if(!start)
                cout<<" ";
                start=false;
                cout<<j;
            }
            cout<<"\n";
        }
    }
    return 0;
}