#include <stdio.h>


void main()
{
    int n, i, j, num, fact, ncr;
    
    printf("Enter number of rows for Pascal's Triangle: ");
    scanf("%d", &n);

    printf("\nPascal's Triangle:\n\n");

    for (i = 0; i < n; i++)
    {
        // Print spaces for alignment
        for (j = 0; j < n - i - 1; j++)
            printf(" ");

        // Print each element in the row
        for (j = 0; j <= i; j++)
        {
            // Calculate nCr directly using factorial logic
            int nfact = 1, rfact = 1, nrfact = 1, k;

            for (k = 1; k <= i; k++)
                nfact = nfact * k;

            for (k = 1; k <= j; k++)
                rfact = rfact * k;

            for (k = 1; k <= (i - j); k++)
                nrfact = nrfact * k;

            ncr = nfact / (rfact * nrfact);

            printf("%d ", ncr);
        }

        printf("\n");
    }

}
