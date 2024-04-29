#include <stdio.h>
#include <string.h>
int scoreOfString(char* s) 
{
    int len = strlen(s);
    int i = 0;
    int ascii = 0;
    int next_ascii = 0;
    int value = 0;
    int result = 0;
    while(s[i])
    {
        if(i <= len)
        {
            ascii = (int)s[i];
            next_ascii = (int)s[i + 1];
            if(next_ascii == '\0')
            {
                break;
            }
            value = ascii - next_ascii;
            if(value < 0 && value != 0)
            {
                value = value * (-1);
            }
            result = result + value;
            i++;
        }
    }
    return result;
}
int main()
{
    char tab[] = "zaz";
    int alpha = scoreOfString(tab);
    printf("%d\n",alpha);
}