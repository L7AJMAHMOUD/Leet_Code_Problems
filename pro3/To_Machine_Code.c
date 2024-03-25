#include <stdio.h>
#include <stdlib.h>

int*    stringToBinary(const char* input)
{
    int length = 0;
    int a = 0;
    while(input[a])
    {
        length = length + 8;
        a++;
    }
    length = length + 1;
    int alpha = length - 1;
    int i = 0;
    int* bin_tab = (int*)malloc(length * sizeof(int));
    int w = 0;
    while(w < length - 1)
    {
        if(w % 8 == 0)
        {
            bin_tab[w] = 0;
        }
        w++;
    }
  int* tab = (int*)malloc(length * sizeof(int));
  int q = 0;
    while(q < length - 1)
    {
        if(q % 8 == 0)
        {
            tab[q] = 0;
        }
        q++;
    }
  int l = 1;
    while(input[i])
    {
        int ascii_value = (int)input[i];
        int j = 0;
        while(ascii_value > 0)
        {
            if(j == 0)
            {   
                j++;
            }
            bin_tab[j++] = ascii_value % 2;
            ascii_value = ascii_value / 2;
        }
        if(32 <= input[i] && input[i] <= 63)
        {
            int k = j;
            while(k >= 0 && l != alpha)
            {
                tab[l] = bin_tab[k];
                k--;
                l++;
            }
        }
        else if(64 <= input[i] && input[i] <= 126)
        {
            int k = j - 1;
            while(k >= 0 && l != alpha)
            {
                tab[l] = bin_tab[k];
                k--;
                l++;
            }   
        }
        i++;
    }
    tab[l] = -1;
    free(bin_tab);
    return tab;
}
int main()
{
    const char* tab = "ToM";
    int *new = stringToBinary(tab);
    while(*new != -1)
    {
        printf("%d",*new);
        new++;
    }
    free(new);
}
// lower case clear 
//lower and uppercase clear
//uppercase clear
//special characters clear
//special characters  clear
// numbers  clear
//characters and numbers 
