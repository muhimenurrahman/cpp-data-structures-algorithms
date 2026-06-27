#include<bits/stdc++.h>
using namespace std;
class student
{
    public:
    int age;
    int roll;
    int marks1;
    int marks2;
    string name;
    student(int r, int a, string n, int m1, int m2)
    {
        roll=r;
        age= a;
        name =n;
        marks1=m1;
        marks2=m2;
    }
    void hlw()
    {
        cout<<"hello"<<endl;
    }
    void fun()
    {
        cout<<name<<" "<<roll<<endl;
    }
    int total_marks()
    {
        int tm = marks1+marks2;
        return(tm);
    }
};
int main()
{
    student rayhan(28,20,"Rayhan Rahman",80,92);
    cout<<rayhan.name<<endl;
    cout<<rayhan.age<<endl;
    cout<<rayhan.roll<<endl;
    cout<<rayhan.marks1<<endl;
    rayhan.hlw();
    rayhan.fun();
    cout<<rayhan.total_marks()<<endl;
    return 0;
}