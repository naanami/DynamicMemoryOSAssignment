#include <stdio.h>
#include <stdlib.h>

int main() {
    int *a;
    int i;

    a = malloc(10 * sizeof(int));

    printf("enter 10 nums: ");
    for (i = 0; i < 10; i++) scanf("%d", &a[i]);

    a = realloc(a, 5 * sizeof(int));

    printf("arr after resizing: ");
    for (i = 0; i < 5; i++) printf("%d ", a[i]);
    printf("\n");

    free(a);
    return 0;
}
