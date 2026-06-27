#include<bits/stdc++.h>
using namespace std;
class student
{
    public:
    string nm;
    int cls;
    char s;
    int id;
};
int main()
{
    int n;
    cin>>n;
    student a[n];
    for(int i=0;i<n;i++)
    {
        cin>>a[i].nm>>a[i].cls>>a[i].s>>a[i].id;
    }
    int i=0;
    int j=n-1;
    while(i<j)
    {
        int temp;
        temp=a[i].id;
        a[i].id=a[j].id;
        a[j].id=temp;
        i++;
        j--;
    }
    for(int i=0;i<n;i++)
    {
        cout<<a[i].nm<<" "<<a[i].cls<<" "<<a[i].s<<" "<<a[i].id<<endl;
    }
    return 0;
}