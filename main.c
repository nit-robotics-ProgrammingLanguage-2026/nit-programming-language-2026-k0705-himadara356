#include <stdio.h>
#include <stdlib.h>


int gcd(int,int);
int main(void)
{
    int g_x = 0;
    int g_ans = 0;
    scanf("%d", &g_x);
    if (g_x > 9966990)
    {
        printf("NG");
        return 0;
    }
    if (g_x<0)
    {
      g_x = -1*g_x;  
    }
    g_ans = gcd(g_x,9966990);
    printf("%d", g_ans);
    return 0;
}
   int gcd(int g_x,int g_ans)
{ 
    int i = 0;
    int ans = 0;
    if (g_x==0)
    {
        ans = 9966990:
            }
     for(i=0;i<=g_x;i++)
    { if  (9966990%i==0&&g_x%i==0)
            ans = i;
    }
    return ans;
}
