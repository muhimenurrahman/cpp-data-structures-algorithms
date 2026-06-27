#include<bits/stdc++.h>
using namespace std;
class student
{
    public:
    string name;
    int age;
    int roll;
    student(string name, int roll, int age)
    {
        this->name=name;
        this->roll=roll;
        (*this).age=age;
    }
};
int main()
{
    student rayhan("Rayhan Rahman",28,20);
    cout<<rayhan.name<<endl;
    cout<<rayhan.roll<<endl;
    cout<<rayhan.age<<endl;
    return 0;
}