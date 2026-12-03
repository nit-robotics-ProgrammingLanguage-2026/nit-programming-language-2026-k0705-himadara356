#include <stdio.h>
#include <stdlib.h>

int g_x = 0;
int g_ans = 0;
int i = 0;

int gcd(int,int);
int main(void)
{
    scanf("%d", &g_x);
    if (g_x > 9966990||g_x==0)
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
   int gcd(int g_x,int i)
{ 
   int ans = 0;
     for(i=1;i<=g_x;i++)
    { if  (9966990%i==0)
            ans = i;
    }
    return ans;
}
