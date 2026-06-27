#include<bits/stdc++.h>
using namespace std;
int main()
{
    float *a=new float;
    *a=10.2;
    delete a;
    cout<<*a;
    return 0;
    //Garbage print
    // For array delete
    //delete[] ar;
}