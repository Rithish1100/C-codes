#include <stdio.h>

int main() {
    int numbers[5]; 
    int i;
    int size = 5;

    for (i = 0; i < size; i++)
    {
        printf("Enter number : ");
        scanf("%d", &numbers[i]); 
    }
    printf("array  numbers:\n");

    for (i = 0; i < size; i++) 
    {
        printf("%d\n", numbers[i]);
    }

    return 0;
}

