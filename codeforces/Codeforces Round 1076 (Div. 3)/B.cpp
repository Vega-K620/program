#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);cin.tie(NULL);
    int t; cin>>t;
    while(t--)
    {
        int n; cin>>n;
        vector<int> num(n);
        for(int i=0;i<n;i++)
        cin>>num[i];

        vector<int> num2=num;
        sort(num2.begin(),num2.end(),greater<int>());

        int kaishi=-1; 
        for(int i=0;i<n;i++)
        {
            if(num[i]!=num2[i])
            {
                kaishi=i;
                break;
            }
        }

        if(kaishi==-1)
        {
            for(int i=0;i<n;i++)
            cout<<num[i]<<" ";
            cout<<"\n";
            continue;
        }

        int jieshu=kaishi;
        for(int i=kaishi+1;i<n;i++)
        {
            if(num[i]>=num[jieshu])
            {
                jieshu=i;
            }
        }

        reverse(num.begin()+kaishi,num.begin()+jieshu+1);

        for(int i=0;i<n;i++)
        cout<<num[i]<<" ";
        cout<<"\n";
    }
    return 0;
}