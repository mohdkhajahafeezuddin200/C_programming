#include <stdio.h>
int main()
{
    char names[20][30];
    int n, i;

    printf("Enter number of names: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
        scanf("%29s", names[i]);

    for(i = 0; i < n; i++)
        printf("%s\n", names[i]);

    return 0;
}
