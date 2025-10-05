#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    int i;
    int sum = 0;
    int *a;

    printf("enter n: ");
    scanf("%d", &n);

    a = malloc(n * sizeof(int));

    printf("enter %d nums: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        sum += a[i];
    }

    printf("sum: %d\n", sum);

    free(a);
    return 0;
}
