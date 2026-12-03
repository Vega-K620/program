#include<iostream>
using namespace std;
int a[105][105],box[105][105];
int n,maxb;
int main()
{
	cin>>n;
	for(int i=1;i<=n;i++)
    {
		for(int j=1;j<=n;j++)
        {
			cin>>a[i][j];
			box[i][j]=box[i][j-1]+box[i-1][j]-box[i-1][j-1]+a[i][j];//求左上的和
		}
	}
	for(int x1=1;x1<=n;x1++)//枚举矩形四个顶点
    {
		for(int y1=1;y1<=n;y1++)
        {
			for(int x2=x1;x2<=n;x2++)
            {
				for(int y2=y1;y2<=n;y2++)
                {
					int sum=box[x2][y2]-box[x2][y1-1]-box[x1-1][y2]+box[x1-1][y1-1];//求子矩阵和
					maxb=max(maxb,sum);//更新最大子矩阵
				}
			}
		}
	}
	cout<<maxb<<endl;
	return 0;
}