#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,m;
    cin>>n>>m;
    vector<string> date(n);
    vector<int> highest(m+5,-1);
    vector<bool> outed(m+5,false);
    cin.ignore();
    for(int i=0;i<n;i++)
    getline(cin,date[i]);
    for(int i=0;i<n;i++)
    {
        int no,count;
        string copy=date[i].substr(20);

        int temp;
        for(int j=0;j<copy.size();j++)
        if(copy[j]==' ')temp=j;

        no=stoi(copy.substr(0,temp));
        count=stoi(copy.substr(temp+1));

        highest[no]=max(highest[no],count);
    }
    for(int i=0;i<n;i++)
        {
            int no,count;
            string copy=date[i].substr(20);

            int temp;
            for(int j=0;j<copy.size();j++)
            if(copy[j]==' ')temp=j;

            no=stoi(copy.substr(0,temp));
            count=stoi(copy.substr(temp+1));
            if(count==highest[no]&&!outed[no])
            {
                cout<<date[i]<<"\n";
                outed[no]=true;
            }
            
        }
    
    return 0;
}