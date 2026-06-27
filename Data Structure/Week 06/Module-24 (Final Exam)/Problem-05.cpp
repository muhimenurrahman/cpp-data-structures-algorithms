#include<bits/stdc++.h>
using namespace std;
class Student
{
    public:
    string name;
    int roll;
    int marks;
    Student(string name, int roll, int marks)
    {
        this->name=name;
        this->marks=marks;
        this->roll=roll;
    }
};
class cmp
{
    public:
    bool operator()(Student a,Student b)
    {
        if(a.marks>b.marks) return false;
        if(a.marks<b.marks) return true;
        else
        {
            if(a.roll<b.roll) return false;
            else return true;
        }
    }
};
int main()
{
    priority_queue<Student,vector<Student>,cmp>pq;
    int n;
    cin>>n;
    string name;
    int roll;
    int marks;
    for(int i=1;i<=n;i++)
    {
        cin>>name>>roll>>marks;
        Student obj(name,roll,marks);
        pq.push(obj);
    }
    int q;
    cin>>q;
    while(q--)
    {
        int c_val;
        cin>>c_val;
        if(c_val==0)
        {
            cin>>name>>roll>>marks;
            Student obj(name,roll,marks);
            pq.push(obj);
            if(pq.empty()) cout<<"Empty"<<endl;
            else
            {
                cout<<pq.top().name<<" "<<pq.top().roll<<" "<<pq.top().marks<<endl;
            } 
        }
        if(c_val==1)
        {
            if(pq.empty()) cout<<"Empty"<<endl;
            else
            {
                cout<<pq.top().name<<" "<<pq.top().roll<<" "<<pq.top().marks<<endl;
            }
        }
        if(c_val==2)
        {
            if(!pq.empty()) pq.pop();
            if(pq.empty()) cout<<"Empty"<<endl;
            else
            {
                cout<<pq.top().name<<" "<<pq.top().roll<<" "<<pq.top().marks<<endl;
            }
        }
    }
    return 0;
}