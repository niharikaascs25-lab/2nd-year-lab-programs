#include<stdio.h>
int main()
{
    int n,og, reverse=0,rem;
    printf("Enter a number:");
    scanf("%d",&n);
    og=n;
    while (n!=0)
    {
        rem = n%10;
        reverse = reverse * 10 + rem;
        n=n/10;
    }
    if (og=reverse)
        printf("%d is palinfrome",og);
    else
        printf("%d is not a palindrome",og);
    return 0;
}
