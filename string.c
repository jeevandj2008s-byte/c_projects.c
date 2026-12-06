#include <stdio.h>

int main(void)
{
    char *p;

    printf("Enter an address: ");
    scanf("%p", (void **)&p);

    printf("Value at location %p is %c\n",
           (void *)p, *p);

    return 0;
}