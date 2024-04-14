#include <stdio.h>
char * toLowerCase(char* s)
{
    int i = 0;
    while(s[i])
    {
        if('A' <= s[i] && s[i] <= 'Z')
        {
            s[i] = s[i] + 32;
        }
        i++;
    }
    return s;
}
int main()
{
    char tab[] = "TesT";
    char * result = toLowerCase(tab);
    printf("%s",result);
}