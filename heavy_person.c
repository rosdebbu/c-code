/*Write a C program to identify the heavy person standing in a line. Read the weights of n persons into an array. A person is considered heavy if their weight is equal to the sum of the weights of the two persons immediately preceding them. Display the position of such a person.*/
#include<stdio.h>
int main(){
    int n,found=0;
    printf("Enter total no. of persons:");
    scanf("%d", &n);
    int weight[n];
    printf("Enter weight of %d persons:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &weight[i]);
    }

    for (int i = 2; i < n; i++) {
        if (weight[i] == weight[i - 1] + weight[i - 2]) {
            printf("Heavy person at position %d (index %d)\n", i + 1, i);
            found = 1;
        }
    }

    if (!found) {
        printf("No heavy person found.\n");
    }

    return 0;
}

