#include <stdio.h>
#include <stdlib.h>
char* removeVowels(char *s)
{
    int m = 0;
    while(s[m])
    {
        m++;
    }
    char* result = (char*)malloc((m + 1) * sizeof(char));
    int j = 0;
    int i = 0;
    while(i < m)
    {
        if(s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u')
        {
            i++;
        }
        result[j] = s[i];
        i++;
        j++;
    }
    result[j] = '\0';
    return result;
} 
int main()
{
    char tab[] = "abcdefjhijklmnopqrstuvwxyz";
    char* new  = removeVowels(tab);
    printf("%s",new);
    free(new);
}