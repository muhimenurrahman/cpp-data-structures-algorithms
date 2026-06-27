#include<bits/stdc++.h>
using namespace std;
class student
{
    public:
    string name;
    int cls;
    int roll;
    student (string name, int roll, int cls)
    {
        this->name=name;
        this->roll=roll;
        this->cls=cls;
    }
};
int main()
{
    student *rahim = new student("Rahim Mia",19,6);
    student *karim = new student("karim Mia",28,9);
    *rahim=*karim;
    cout<<rahim->name<<endl;
    cout<<rahim->roll<<endl;
    cout<<rahim->cls<<endl;
    
    return 0;
}