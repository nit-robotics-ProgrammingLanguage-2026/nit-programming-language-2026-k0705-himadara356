#include <stdio.h>
#include <stdlib.h>


int gcd(int,int);
int main(void)
{
    int x = 0;
    int m = 0;
    scanf("%d", &x);
    if (x > 9966990)
    {
        printf("NG");
        return 0;
    }
    if (x<0)
    {
      x = -1*x;  
    }
    m = gcd(9966990,x);
    printf("%d", m);
    return 0;
}
   int gcd(int x,int m)
{ 
   int r;
    int a = m;
    int b = x;

    for (; b != 0;)
    {
        r = a % b;
        a = b;
        b = r;
    }

    return abs(a);
}
