#include <stdio.h>
int subtractProductAndSum(int n) 
{
    int k = 0;
    int l = 1;
    while(n > 0)
    {
        k = k + (n % 10);
        l = l * (n % 10);
        n = n  / 10;
    }
    return l - k;
}
int main()
{
    int alpha = 705;
    int beta = subtractProductAndSum(alpha);
    printf("%d",beta);
}