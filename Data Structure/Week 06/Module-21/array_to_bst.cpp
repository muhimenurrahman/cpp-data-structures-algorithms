#include<bits/stdc++.h>
using namespace std;
class Node
{
    public:
    int val;
    Node*right;
    Node*left;
    Node(int val)
    {
        this->val=val;
        this->right=NULL;
        this->left=NULL;
    }
};
void level_order(Node *root)
{
    if (root == NULL)
    {
        cout<<"No tree";
        return;
    }
    queue<Node *> q;
    q.push(root);
    while (!q.empty())
    {
        // Line er first ke ber kore ana
        Node *f = q.front();
        q.pop();
 
        // jabotiyo kaj kora
        cout << f->val << " ";

        // children ke push kora
        if (f->left != NULL)
        {
            q.push(f->left);
        }
        if (f->right != NULL)
        {
            q.push(f->right);
        }
    }
}
Node *convert(int a[],int l,int r)
{
    if(l>r) return NULL;
    int mid = (l+r)/2;
    Node *root = new Node(a[mid]);
    Node *newleft = convert(a,l,mid-1);
    Node *newright = convert(a,mid+1,r);
    root->left=newleft;
    root->right=newright;
    return root;
}
int main()
{
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    Node *root = convert(a,0,n-1);
    level_order(root);
    return 0;
}