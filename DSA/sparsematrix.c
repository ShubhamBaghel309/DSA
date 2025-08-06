#include <stdio.h>

#define ROWS 3
#define COLS 3
void transpose();

int main()
{
    int A[ROWS][COLS], i, j, n = 0, z = 0;

    // Input matrix elements
    printf("Enter the matrix:\n");
    for (i = 0; i < ROWS; i++)
    {
        for (j = 0; j < COLS; j++)
        {
            printf("Enter element [%d][%d]: ", i, j);
            scanf("%d", &A[i][j]);
        }
    }

    // Display the entered matrix
    printf("The entered matrix is:\n");
    for (i = 0; i < ROWS; i++)
    {
        for (j = 0; j < COLS; j++)
        {
            printf("%d ", A[i][j]);
        }
        printf("\n");
    }

    // Count non-zero and zero elements
    for (i = 0; i < ROWS; i++)
    {
        for (j = 0; j < COLS; j++)
        {
            if (A[i][j] == 0)
            {
                z++;
            }
            else
            {
                n++;
            }
        }
    }

    // Check if it's a sparse matrix
    if (z < n)
    {
        printf("It's not a sparse matrix.\n");
    }
    else
    {
        int s[n][3], k = 0;

        // Create sparse matrix
        for (i = 0; i < ROWS; i++)
        {
            for (j = 0; j < COLS; j++)
            {
                if (A[i][j] != 0)
                { // Change condition to represent non-zero elements
                    s[k][0] = i;
                    s[k][1] = j;
                    s[k][2] = A[i][j];
                    k++;
                }
            }
        }

        // Display the sparse matrix
        printf("The sparse matrix is:\n");
        for (i = 0; i < n; i++)
        { // Iterate up to n, the count of non-zero elements
            for (j = 0; j < 3; j++)
            {
                printf("%d ", s[i][j]);
            }
            printf("\n");
        }
    }

    // doing transpose of the sparse matrix
    void transpose()
    {
        int i, j, z;
        int transpose[100][3], k = 1;
        for (z = 0; z < s[0][1]; z++)
        {
            for (i = 0; i < s[0][2]; i++)
            {
                if (s[i][1] = z)
                {
                    transpose[k][0] = s[i][1];
                    transpose[k][1] = s[i][0];
                    transpose[k][2] = s[i][2];
                    k++;
                }
            }
        }
    }

    return 0;
}
