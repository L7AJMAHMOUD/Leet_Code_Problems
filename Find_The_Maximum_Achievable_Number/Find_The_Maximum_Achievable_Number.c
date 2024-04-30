#include <stdio.h>
int theMaximumAchievableX(int num, int t)
{
    return num + (2 * t);
}
int main()
{
    int num = 3;

    int t = 2;

    int result = theMaximumAchievableX(num,t);

    printf("%d\n",result);
}