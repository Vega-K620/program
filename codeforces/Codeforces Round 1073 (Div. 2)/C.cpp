#include<bits/stdc++.h>
using namespace std;

bool sorted(string num,int n)
{
    int flag=1;
    for (int i=0;i<n-1;i++)
    {
        if(num[i]>num[i+1])
        {
            flag=false;
            break;
        }
    }
    return flag;
}

int main()
{
    ios::sync_with_stdio(0);cin.tie(NULL);
    int t;cin>>t;
    while(t--)
    {
        int n;cin>>n;
        string num;
        cin>>num;
        if(sorted(num,n))
        cout<<"Bob\n";
        else
        {
            cout<<"Alice"<<"\n";
            int cnt0 = 0;
            for(char c:num)
            {
                if(c=='0')
                cnt0++;
            }

            vector<int> ans;

            for(int i=0;i<cnt0;i++)
            {
                if(num[i]=='1')
                {
                    ans.push_back(i+1);
                }
            }

            for(int i=cnt0;i<n;i++)
            {
                if(num[i]=='0')
                {
                    ans.push_back(i+1);
                }
            }

            cout<<ans.size()<<"\n";
            for (int i=0;i<ans.size();i++)
            {
                cout<<ans[i];
            
                if(i<ans.size()-1)
                {
                    cout<<" ";
                }
                else
                {
                cout << endl;
                }
            }
        }
    }
    return 0;
}