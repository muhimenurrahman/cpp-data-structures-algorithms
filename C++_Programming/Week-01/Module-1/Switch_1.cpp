#include<iostream>
using namespace std;
int main()
{
    int num;
    cin>>num;
    switch (num)
    {
        case 1:
            cout<<"ONE";
            break;
        case 2:
            cout<<"TWO";
            break;
        case 3:
            cout<<"THREE";
            break;
        case 4:
            cout<<"FOUR";
            break;
        default:
            cout<<"Did Not Match";
            break;
    }
    return 0;
}