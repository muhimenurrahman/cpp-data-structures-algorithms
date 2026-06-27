#include<bits/stdc++.h>
using namespace std;
namespace rakib
{
    string name="Rakib";
    int age=30;
    void hello()
    {
        cout<<"Hello Rakib"<<endl;
    }
}
namespace sakib
{
    string name2="Sakib";
    int age2=21;
    void hello2()
    {
        cout<<"Hello Sakib"<<endl;
    }
}
using namespace rakib;
using namespace sakib;
int main()
{
    cout<<age<<endl;
    cout<<age2<<endl;
    cout<<rakib::age<<endl;
    hello();
    sakib::hello2();
    cout<<name<<endl;
    cout<<name2<<endl;
    return 0;
}