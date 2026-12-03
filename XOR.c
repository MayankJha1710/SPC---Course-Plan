#include <stdio.h>
int main()
{
    int a, b;
    scanf("%d %d", &a, &b);
    printf("Before Swapping \n");
    printf("%d %d \n", a, b);

    a = a^b;
    b = a^b;
    a = a^b;

    printf("After Swapping \n");
    printf("%d %d", a,b);
}