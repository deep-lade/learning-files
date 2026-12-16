#include <stdio.h>
#include <string.h>

int main() {
    // Part A
    char *names[5] = {"Rohan", "Aniket", "Priya", "Divya", "Karan"};
    int n = 5;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (strcmp(names[j], names[j + 1]) > 0) {
                char *temp = names[j];
                names[j] = names[j + 1];
                names[j + 1] = temp;
            }
        }
    }

    printf("Sorted Names:\n");
    for (int i = 0; i < n; i++) {
        printf("%s\n", names[i]);
    }

    printf("\n");

    // Part B
    int arr[5] = {12, 45, 23, 89, 34};
    int *ptr = arr;

    printf("Array elements using pointer arithmetic:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d ", *(ptr + i));
    }
    printf("\n");

    return 0;
}
