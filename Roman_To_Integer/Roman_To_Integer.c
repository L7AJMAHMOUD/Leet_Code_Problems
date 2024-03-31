#include <stdio.h>
int romanToInt(char * s)
{
    int t['X' + 1] = 
    {
        ['I'] = 1,
        ['V'] = 5,
        ['X'] = 10,
        ['L'] = 50,
        ['C'] = 100,
        ['D'] = 500,
        ['M'] = 1000,
    };
    int res = 0;
    int i = 0;
    while(s[i]) 
    {
        if (t[s[i]] < t[s[i+1]])
            res = res - t[s[i]];
        else
            res = res + t[s[i]];
        i++;
    }
    return res;
}
int main()
{
    char tab[] = "V";

    int alpha = romanToInt(tab);

    printf("%d",alpha);
}