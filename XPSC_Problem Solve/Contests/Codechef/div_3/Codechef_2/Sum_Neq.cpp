#include<bits/stdc++.h>
using namespace std;
class three_pair
{
    public:
    int sum;
    int i;
    int j;
    three_pair(int sum, int i, int j)
    {
        this->sum = sum;
        this->j = j;
        this->i = i;
    }

};
class compare
{
    public:
    bool operator()(three_pair a, three_pair b)
    {
        return a.sum > b.sum;
    }
};
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int>v(n);
        for(int i=0;i<n;i++)
        {
            cin>>v[i];
        }
        vector<three_pair>ans;
        for(int i=0;i<n-1;i++)
        {
            for(int j=i+1;j<n;j++)
            {
                int sum = v[i]+v[j];
                three_pair tp(sum,i,j);
                ans.push_back(tp);
            }
        }
        sort(ans.begin(),ans.end(),compare());
        bool flag = true;
        map<int,int>mp;
        for(int i =0;i<n;i++)
        {
            if(ans[i].sum == ans[i+1].sum)
            {
                if((ans[i].i != ans[i+1].i) || (ans[i].i != ans[i+1].j) ||(ans[i].j != ans[i+1].i) || (ans[i].j != ans[i+1].j))
                {
                    flag = false;
                    break;
                }
            }
            cout<<ans[i].sum<<" "<<ans[i].i<<" "<<ans[i].j<<" ";
        }
        if(flag) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}