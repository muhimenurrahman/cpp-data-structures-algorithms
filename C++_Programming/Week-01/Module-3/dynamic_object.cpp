#include<bits/stdc++.h>
using namespace std;
class student
{
    public:
    int roll;
    int clas;
    char section;
    char name[100];
    student(int r,int c, char s,char* n)
    {
        roll=r;
        clas=c;
        section=s;
        strcpy(name,n);
    }
};
int main()
{
    char name[100]="Rahim mia";
    student *rahim = new student(28,9,'A',name);
    cout<<(*rahim).roll<<endl;
    cout<<rahim->clas<<endl;
    return 0;
}