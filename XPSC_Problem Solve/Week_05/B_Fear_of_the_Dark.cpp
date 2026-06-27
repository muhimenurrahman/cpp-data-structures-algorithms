#include<bits/stdc++.h>
const double N = 1e-15;
using namespace std;
double  get_distance(int ax, int ay, int bx, int by)
{
    return sqrt((ax-bx)*(ax-bx) + (ay-by)*(ay-by));
}
bool is_inside(int ax, int ay, int bx, int by,double  radius)
{
    double  d = get_distance(ax,ay,bx,by);
    if((radius-d) > N) return true;
    else return false;

}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int px,py,ax,ay,bx,by;
        cin>>px>>py>>ax>>ay>>bx>>by;
        double  l= 0.0;
        double  r = INT_MAX*1.0;
        double  ans;
        while((r-l) > N)
        {
            double  mid = l + (r-l)/2;
            if(is_inside(ax,ay,0,0,mid) && is_inside(ax,ay,px,py,mid))
            {
                ans = mid;
                r = mid;
            }
            else if(is_inside(bx,by,0,0,mid) && is_inside(bx,by,px,py,mid))
            {
                ans = mid;
                r = mid;
            }
            else if(is_inside(ax,ay,0,0,mid) && is_inside(bx,by,px,py,mid) && (((2*mid) - get_distance(ax,ay,bx,by)) > N))
            {
                ans = mid;
                r = mid;
            }
            else if(is_inside(bx,by,0,0,mid) && is_inside(ax,ay,px,py,mid) && (((2*mid) - get_distance(ax,ay,bx,by)) > N))
            {
                ans = mid;
                r = mid;
            }
            else
            {
                l = mid;
            }
        }
        cout<<fixed << setprecision(10) <<ans<<endl;
    }
    return 0;
}