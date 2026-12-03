#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    string s;
    cin>>s;

    if (s[0]=='1')
    {
        cout<<"No"<<"\n";
        return 0;
    }

    vector<vector<int>> columns={
        {7},
        {4},
        {2, 8},
        {1, 5},
        {3, 9},
        {6},
        {10}
    };

    bool has_standing[7]={false};
    for(int i=0;i<7;i++)
    {
        for(int pin:columns[i])
        {
            if(s[pin-1]=='1')
            {
                has_standing[i]=true;
            }
        }
    }

    for(int i=0;i<7;i++)
    {
        for(int k=i+2;k<7;k++)
        {
            if(has_standing[i]&&has_standing[k])
            {
                for(int j=i+1;j<k;j++)
                {
                    if(!has_standing[j])
                    {
                        cout<<"Yes"<<"\n";
                        return 0;
                    }
                }
            }
        }
    }

    cout<<"No"<<"\n";
    return 0;
}