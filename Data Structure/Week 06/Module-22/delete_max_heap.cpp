#include <bits/stdc++.h>
using namespace std;
void insert_max_heap(vector<int> &v, int val)
{
    v.push_back(val);
    int cur_inx = v.size() - 1;
    while (cur_inx != 0)
    {
        int par_inx = (cur_inx - 1) / 2;
        if (v[cur_inx] > v[par_inx])
        {
            swap(v[cur_inx], v[par_inx]);
        }
        else
            break;
        cur_inx = par_inx;
    }
}
void delete_max_heap(vector<int> &v)
{
    swap(v[0], v[v.size() - 1]);
    v.pop_back();
    int cur = 0;
    while (true)
    {
        int left_inx = (cur * 2) + 1;
        int right_inx = (cur * 2) + 2;
        int last_inx = v.size() - 1;
        if ((left_inx <= last_inx) && (right_inx <= last_inx))
        {
            if ((v[left_inx] >= v[right_inx]) && (v[left_inx] > v[cur]))
            {
                swap(v[left_inx], v[cur]);
                cur = left_inx;
            }
            else if ((v[right_inx] >= v[left_inx]) && (v[right_inx] > v[cur]))
            {
                swap(v[right_inx], v[cur]);
                cur = right_inx;
            }
            else
                break;
        }
        else if ((left_inx <= last_inx) && (right_inx > last_inx))
        {
            if (v[left_inx] > v[cur])
            {
                swap(v[left_inx], v[cur]);
                cur = left_inx;
            }
            else
                break;
        }
        else if ((right_inx <= last_inx) && (left_inx > last_inx))
        {
            if (v[right_inx] > v[cur])
            {
                swap(v[right_inx], v[cur]);
                cur = right_inx;
            }
            else
                break;
        }
        else
        {
            break;
        }
    }
}
void print_heap(vector<int> &v)
{
    for(int val : v)
    {
        cout<<val<<" ";
    }
    cout<<endl;
}
int main()
{
    vector<int>v;
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        int val;
        cin>>val;
        insert_max_heap(v,val);
    }
    print_heap(v);
    delete_max_heap(v);
    print_heap(v);
    return 0;
}