#include<bits/stdc++.h>
using namespace std;

struct num_s{
    int num;
    bool color;
};

bool cmp1(num_s a,num_s b)
{
    return a.num<b.num;
}

bool cmp2(num_s a,num_s b)
{
    return a.num<b.num;
}

int main()
{
    ios::sync_with_stdio(0);cin.tie(NULL);
    int t;cin>>t;
    while(t--)
    {
        int n;cin>>n;
        vector<num_s> paper(n);
        for(int i=0;i<n;i++)
        {
            cin>>paper[i].num;
            paper[i].color=i%2;
        }

        sort(paper.begin(),paper.end(),cmp1);
        bool ans=1;
        for(int i=0;i<n-1;i++)
        {
            if(paper[i].color==paper[i+1].color)
            {
                ans=0;
                break;
            }
        }

        if(ans)
        {
            sort(paper.begin(),paper.end(),cmp1);
            for(int i=0;i<n-1;i++)
            {
                if(paper[i].color==paper[i+1].color)
                {
                    ans=0;
                    break;
                }
            }
        }
        
        if(ans)
        cout<<"yes"<<"\n";
        else
        cout<<"no"<<"\n";
    }
    return 0;
}