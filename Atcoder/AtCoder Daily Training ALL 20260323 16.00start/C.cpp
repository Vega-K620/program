#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    map<string,int> per;
    for(int i=0;i<n;i++)
    {
        string name;
        cin>>name;
        per[name]++;
    }

    string winner;
    int maxVotes=0;
    for(auto &i:per)
    {
        if(i.second>maxVotes)
        {
            maxVotes=i.second;
            winner=i.first;
        }
    }
    
    cout<<winner<<"\n";
    return 0;
}