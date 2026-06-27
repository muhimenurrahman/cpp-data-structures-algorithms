#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin>>s;
    cout<<s<<endl;
    cout<<"String size : "<<s.size()<<endl;
    cout<<"String MAx size : "<<s.max_size()<<endl;
    s.resize(5);
    cout<<"String resize to small : "<<s<<endl;
    s.resize(12,'R');
    cout<<"String then resized to big : "<<s<<endl;
    s.clear();
    cout<<"String is cleared : "<<s<<endl;
    if(s.empty()==true)
    {
        cout<<"Empty"<<endl;
    }
    else
    {
        cout<<"Not Empty"<<endl;
    }
    return 0;
}