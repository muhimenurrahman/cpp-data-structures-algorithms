#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        char mat[3][3];
        int a_cnt=0;
        int b_cnt=0;
        int c_cnt=0;
        for(int i=0;i<3;i++)
        {
            for(int j=0;j<3;j++)
            {
                cin>>mat[i][j];
                if(mat[i][j] == 'A') a_cnt++;
                if(mat[i][j] == 'B') b_cnt++;
                if(mat[i][j] == 'C') c_cnt++;
            }
        }
        if((a_cnt&1) == 0) cout<<'A'<<endl;
        else if((b_cnt&1) == 0) cout<<'B'<<endl;
        else cout<<'C'<<endl;
    }

    return 0;
}