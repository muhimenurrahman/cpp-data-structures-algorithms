#include<bits/stdc++.h>
const int N = 1e2+5;
using namespace std;
void rotate_clockwise(char a[][N],int n)
{
    for(int i=0;i<n;i++)
    {
        for(int j=i;j<n;j++)
        {
            swap(a[i][j], a[j][i]);
        }
    }
    for(int k=0;k<n;k++)
    {
        int i = 0;
        int j = n-1;
        while(i<j)
        {
            swap(a[k][i],a[k][j]);
            i++;
            j--;
        }
    }
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        char a[N][N];
        char b[N][N];
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                cin>>a[i][j];
            }
        }
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                b[i][j] = a[i][j];
            }
        }
        int count = 0;
        rotate_clockwise(a,n);
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(a[i][j] == b[i][j]) continue;
                if(b[i][j] < a[i][j])
                {
                    count+=a[i][j]-b[i][j];
                }
                else count+=b[i][j]-a[i][j];
            }
        }
        cout<<count<<endl;
    }

    return 0;
}