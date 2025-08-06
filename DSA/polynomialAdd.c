#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    int coff;
    int exp;
} poly;

void polyAdd(poly p1[], poly p2[], poly p3[], int deg3);

int main()
{
    int i, deg1, deg2, deg3;

    // Clear the screen
    system("clear");

    printf("Enter the degree of the 1st polynomial: ");
    scanf("%d", &deg1);
    printf("Enter the degree of the 2nd polynomial: ");
    scanf("%d", &deg2);

    deg3 = (deg1 > deg2) ? deg1 : deg2;

    poly p1[deg1 + 1], p2[deg2 + 1], p3[deg3 + 1];

    printf("Enter the coefficients of the 1st polynomial: ");
    for (i = deg1; i >= 0; i--)
    {
        scanf("%d", &p1[i].coff);
        p1[i].exp = i;
    }

    printf("Enter the coefficients of the 2nd polynomial: ");
    for (i = deg2; i >= 0; i--)
    {
        scanf("%d", &p2[i].coff);
        p2[i].exp = i;
    }

    printf("The first polynomial is :\n");
    for (i = deg1; i >= 0; i--)
    {
        printf("%d x^%d + ", p1[i].coff, p1[i].exp);
    }

    printf("\nThe second polynomial is :\n");
    for (i = deg2; i >= 0; i--)
    {
        printf("%d x^%d + ", p2[i].coff, p2[i].exp);
    }

    polyAdd(p1, p2, p3, deg3);

    return 0;
}

void polyAdd(poly p1[], poly p2[], poly p3[], int deg3)
{
    int i;
    for (i = 0; i <= deg3; i++)
    {
        p3[i].coff = p1[i].coff + p2[i].coff;
        p3[i].exp = i;
    }

    printf("\nThe added polynomial is: ");
    for (i = deg3; i >= 0; i--)
    {
        printf("%d x^%d + ", p3[i].coff, p3[i].exp);
    }
}
