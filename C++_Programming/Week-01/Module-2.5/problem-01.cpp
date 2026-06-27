#include<iostream>
using namespace std;
int main()
{
    char a;
    cin>>a;
    if((a>='A')&&(a<='Z'))
    {
        cout<<"ALPHA"<<endl<<"IS CAPITAL";
    }
    if((a>='a')&&(a<='z'))
    {
        cout<<"ALPHA"<<endl<<"IS SMALL";
    }
    if((a>='0')&&(a<='9'))
    {
        cout<<"IS DIGIT";
    }
    return 0;
}