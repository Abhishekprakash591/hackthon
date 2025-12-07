#include <stdio.h>


void main()
{
    int n, i;
    

    printf("Enter number of terms: ");
    scanf("%d", &n);

    printf("\nTaylor Series for sin(x):\n");
    for (i = 0; i < n; i++)
    {
        if (i == 0)
            printf("x");
        else if (i % 2 == 0)
            printf(" + (x^%d/%d!)", 2 * i + 1, 2 * i + 1);
        else
            printf(" - (x^%d/%d!)", 2 * i + 1, 2 * i + 1);
    }

    printf("\n\nTaylor Series for cos(x):\n");
    for (i = 0; i < n; i++)
    {
        if (i == 0)
            printf("1");
        else if (i % 2 == 0)
            printf(" + (x^%d/%d!)", 2 * i, 2 * i);
        else
            printf(" - (x^%d/%d!)", 2 * i, 2 * i);
    }

    
}
