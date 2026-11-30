#include <stdio.h>

void add(int a,int b,int *result)
{
    *result = a+b;
}

int main()
{
    int a,b,result;

    scanf("%d%d",&a,&b);

    add(a,b,&result);

    printf("Sum = %d",result);

    return 0;
}
