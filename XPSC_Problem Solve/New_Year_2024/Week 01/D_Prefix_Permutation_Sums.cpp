 #include<bits/stdc++.h>
 using namespace std;
 int main()
 {
    int t;
    cin>>t;
    while(t--)
    {
       int n;
       cin>>n;
       vector<int>v;
       map<int,int>mp;
       int prev,large;
       bool flag = true;
       long long sum = n*(n+1)/2;
       for(int i=0;i<n-1;i++)
        {
            int val;
            cin>>val;
            if(val>sum) flag = false;
            if(i==0)
            {
                if(val>n) large = val;
                else 
                {
                    v.push_back(val);
                    mp[val] = 1;
                }
            }
            else
            {
                if((val-prev)>n) large = val-prev;
                else
                {
                    v.push_back(val-prev);
                    mp[val-prev] = 1;
                }
            }
            prev = val;
        }
        if(v.size() == n-1) cout<<"YES"<<endl;
        else
        {
            
        }
        for(auto it : mp)
        {
            cout<<it.first<<" ";
        }
        cout<<endl;
    }
     return 0;
 }