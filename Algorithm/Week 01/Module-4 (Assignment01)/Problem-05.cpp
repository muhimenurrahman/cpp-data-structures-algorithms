#include<bits/stdc++.h>
using namespace std;
vector<int> merge(vector<int> &v1, vector<int> &v2)
{
    vector<int> v_ans;
    int i=0;
    int j=0;
    int k=0;
    while(i<v1.size() && j<v2.size())
    {
        if(v1[i]>=v2[j])
        {
            v_ans[k]=v1[i];
            k++;
            i++;
        }
        else
        {
            v_ans[k]=v2[j];
            j++;
            k++;
        }
    }
    while(i<v1.size())
    {
        v_ans[k]=v1[i];
        k++;
        i++;
    }
    while(j<v2.size())
    {
        v_ans[k]=v2[j];
        k++;
        j++;
    }
    return v_ans;
}
int main()
{
    vector<int> v1;
    vector<int> v2;
    int n,m;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        int val;
        cin>>val;
        v1.push_back(val);
    }
    cin>>m;
    for(int i=1;i<=m;i++)
    {
        int val;
        cin>>val;
        v2.push_back(val);
    }
    vector<int> v_ans = merge(v1,v2);
    for(int ans :v_ans)
    {
        cout<<ans<<" ";
    }
    return 0;
}