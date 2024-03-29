#include <stdio.h>
#include <string.h>
int New_Atoi(char* input)
{
    int i = 0;
    int alpha = 1;
    while(input[i] == 32)
    {
        i++;
    }
    while(input[i] == '-' || input[i] == '+')
    {
        if(input[i] == '-')
        {
            alpha = alpha * (-1);
        }
        i++;
    }
    int s = 0;
    while('0' <= input[i] && input[i] <= '9') 
    {
        s = s * 10 + (input[i] - '0');
        i++;
    }
    return s * alpha;
}
int main()
{
    char tab[] = "   +-+-+---+-+12345ab567";

    int k =  New_Atoi(tab);

    printf("%d",k);

}