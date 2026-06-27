#include<stdio.h>
int main()
{
     float a[10],ans,result=0,cg;
     int i;
     for( i=0;i<10;i++)
     {   
        scanf("%f",&a[i]);
         if((i==1)||(i==6))
        {
           ans=a[i]*4;
           result=result+ans;
        }
        else if(i==9)
        {
            ans=a[i]*2;
           result=result+ans;
        }
        else
        {
            ans=a[i]*3;
            result=result+ans;
        }
     }
     cg=result/31;
     
        printf("CGPA - %0.2f ",cg);
    return 0;
}