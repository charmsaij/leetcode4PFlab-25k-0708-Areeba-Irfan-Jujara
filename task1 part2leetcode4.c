#include <stdio.h>

void printTribonacciSimple(int n)
{int i;
    if (n < 0)
        return;

    int a = 0, b = 1, c = 1; 
    int next;

    printf("Tribonacci Series: ");

    
    printf("%d", a);
    if (n == 0)
    {
        printf("\n");
        return;
    }

    
    printf(" %d", b);
    if (n == 1)
    {
        printf("\n");
        return;
    }

    
    printf(" %d", c);
    if (n == 2)
    {
        printf("\n");
        return;
    }

    
    for (i = 3; i <= n; i++)
    {
        next = a + b + c;
        printf(" %d", next);
        a = b;
        b = c;
        c = next;
    }
    printf("\n");
}

int main()
{int i;
    int n;

    printf("Enter n (0 to 37): ");
    scanf("%d", &n);

    if (n < 0 || n > 37)
    {
        printf("n must be between 0 and 37\n");
        return 1;
    }

    printTribonacciSimple(n);

    return 0;
}
