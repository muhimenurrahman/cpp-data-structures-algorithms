#include<bits/stdc++.h>
using namespace std;
class student
{
    public:
    string name;
    int roll;
    int cls;
};
int main()
{
    student a[3];
    int i,j;
    for(i=0;i<3;i++)
    {
        getline(cin,a[i].name);
        cin>>a[i].roll;
        cin>>a[i].cls;
        getchar();
    }
    
    for(i=0;i<2;i++)
    {
        for(j=1;j<3;j++)
        {
            if(a[i].cls>a[j].cls)
            {
                swap(a[i],a[j]);
            }
        }
    }
    for(i=0;i<3;i++)
    {
        cout<<a[i].name<<" "<<a[i].roll<<" "<<a[i].cls<<endl;;
    }
    return 0;
}
