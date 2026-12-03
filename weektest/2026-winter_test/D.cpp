#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);cin.tie(0);
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        long long c[3]={0,0,0};
        for(int r=1;r<=n;r++)
            for(int c1=1;c1<=r;c1++)
                c[(r+c1)%3]++;
        long long m1=0;
        int b=0;
        for(int i=0;i<3;i++)
            if(c[i]>m1){m1=c[i];b=i;}
        long long k=(n+1)/2;
        long long m2=k*(k+1)/2;
        if(m2>m1){
            cout<<m2<<"\n";
            for(int r=1;r<=n;r++)
                if(r%2==1)
                    for(int c1=1;c1<=r;c1+=2)
                        cout<<1LL*r*(r-1)/2+c1<<" ";
        }else{
            cout<<m1<<"\n";
            for(int r=1;r<=n;r++)
                for(int c1=1;c1<=r;c1++)
                    if((r+c1)%3==b)
                        cout<<1LL*r*(r-1)/2+c1<<" ";
        }
        cout<<"\n";
    }
    return 0;
}