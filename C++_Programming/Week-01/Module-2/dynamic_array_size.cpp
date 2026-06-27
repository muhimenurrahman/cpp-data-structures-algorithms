#include<bits/stdc++.h>
using namespace std;
int main()
{
    int *a = new int[5];
    int i;
    for(i=0;i<5;i++)
    {
        cin>>a[i];
    }
    int b[7];
    for(i=0;i<5;i++)
    {
        b[i]=a[i];
    }
    b[5]=50;
    b[6]=60;
    for(i=0;i<7;i++)
    {
        cout<<b[i]<<" ";
    }
    delete[] a;
    return 0;
}