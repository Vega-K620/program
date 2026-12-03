# AtCoder Daily Training ALL 2026/03/11 18:00start
今日はEASYではなくALLのトレーニングに参加しました。  
AからEまでの5問を解くことができましたが、F問題はTLE（実行時間制限超過）になってしまい、それ以降の問題は時間が足りませんでした。  
## A - Count Takahashi 
### https://atcoder.jp/contests/adt_all_20260311_2/tasks/abc359_a
この問題は簡単です。入力の時に「Takahashi」が出てきた回数をメモします。最後出力します。
```cpp
#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);;
    int n;
    cin>>n;
    int ans=0;
    while(n--)
    {
        string str;
        cin>>str;
        if(str=="Takahashi")ans++;
    }
    cout<<ans<<"\n";
    return 0;
}
```
## B - Full House 2
### https://atcoder.jp/contests/adt_all_20260311_2/tasks/abc386_a
この問題は「set」と「sort」の活用する。入力の数字を「set」と「vector」に入れて、もし最後に「set」の中で数字が2個あれば、そして「vector」の数字を「sort」した第1と第2の数字、第2と第3の数字、第3と第4の数字が違うなら