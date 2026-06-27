#include<bits/stdc++.h>
using namespace std;
class student
{
    public:
    char name[100];
    int roll;
    int cls;
    char section;
};
int main()
{
    student rahim;
    rahim.roll=10;
    rahim.cls=6;
    rahim.section='A';
    char nm[100]="Rahim";
    strcpy(rahim.name,nm);


    student karim;
    karim.roll=18;
    karim.cls=8; 
    karim.section='C';
    char nm[100]="Karim";
    strcpy(karim.name,nm); 

    cout<<karim.name; 
    return 0;
}