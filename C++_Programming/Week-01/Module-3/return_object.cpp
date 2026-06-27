#include<bits/stdc++.h>
using namespace std;
class student
{
    public:
    char name[100];
    int roll;
    int cls;
    char section;
    student(int r,int c,char s,char* nm)
    {
        roll = r;
        section = s;
        cls = c;
        strcpy(name,nm);
    }   
};
student fun()
{
    char n[100]="Rahim Mia";
    student r(18,5,'D',n);
    return r;   
}
int main()
{
    student rahim = fun();
    cout<<rahim.roll<<endl;
    cout<<rahim.name<<endl;
    cout<<rahim.section<<endl;
    return 0;
}