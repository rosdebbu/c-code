    #include <stdio.h>

    int main()
    {
        int n, i;

        printf("Enter the value of N: ");
        
        scanf("%d", &n);

        printf("First %d even numbers are:\n", n);

        for (i = 1; i <= n*2; i++)
        {
            printf("%d ", i * 2);
        }

        printf("\n");
        return 0;
    }
