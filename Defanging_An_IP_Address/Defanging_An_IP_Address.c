#include <stdio.h>
#include <stdlib.h>
#include <string.h>
char * defangIPaddr(char * address)
{
    char *b = (char*)malloc(100000*sizeof(char));

    int j = 0;

    int size = strlen(address);
    int i = 0;
    while(i < size)
    {
        if(address[i]=='.')
        {
            b[j++]='[';
            b[j++]=address[i];
            b[j++]=']';
        }
        else
        {
            b[j++]=address[i];
        }
        i++;
    }
    b[j++]='\0';
    return b;
}
int main()
{
    char address[] = "255.100.50.0";
    char* valid_IP = defangIPaddr(address);
    printf("%s",valid_IP);
}