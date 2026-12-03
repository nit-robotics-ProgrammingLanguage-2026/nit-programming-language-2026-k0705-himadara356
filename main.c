#include <stdio.h>
#include <stdlib.h>

int g_m = 9966990;
int g_x = 0;
int g_ans = 0;

int saikou(int);
int main(void)
{
    scanf("%d", &g_x);
    if (g_x > g_m)
    {
        printf("NG");
        return 0;
    }
    if (g_x<0)
    {
      g_x = -1*g_x;  
    }
    g_ans = saikou(g_x);
    printf("%d", g_ans);
    return 0;
}
   int saikou(int g_x)
{ 
   int ans = 0;
    int i = 0;
     for(i=0;i<=g_x;i++)
    { if  (9966990%i==0)
            ans = i;
    }
    return ans;
}
