#include<stdio.h>
int main()
{
    int a=23;
    int b=24;
    a=a+b;
    b=a-b;
    a=a-b;
    printf("a=%d",a);
    printf("b=%d",b);
    return 0;
}
