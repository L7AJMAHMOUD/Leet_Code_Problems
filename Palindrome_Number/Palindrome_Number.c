#include <stdio.h>
#include <string.h>
#include <stdbool.h>
bool isPalindrome(int x) 
{
    signed int temp = x;
    signed int reverse = 0;

    while (temp > 0) 
    {
        reverse = reverse * 10 + temp % 10;
        temp /= 10;
    }
    if(reverse == x)
    return true;
    else
    return false;
}
int main()
{
    signed int number = 10;
    bool k = isPalindrome(number);
    printf("%d",k);
}
