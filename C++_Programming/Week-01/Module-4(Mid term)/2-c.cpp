#include<bits/stdc++.h>
using namespace std;
class person
{
    public:
    char name[100];
    float height;
    int age;
    person(float h,int a,char* n)
    {
        height=h;
        age=a;
        strcpy(name,n);
    }
};
int main()
{
    char name[100]="Rahim Mia";
    person *rahim = new person(167.63,41,name);
    char a_name[100]="Karim Mia";
    person *karim = new person(151.16,31,a_name);
    
    if((rahim->age)>(karim->age))
    {
        cout<<rahim->name;
    }
    if((rahim->age)<(karim->age))
    {
        cout<<karim->name;
    }
    return 0;
}