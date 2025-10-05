#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    int i;
    int *a;
    double avg = 0;

    printf("enter n: ");
    scanf("%d", &n);

    a = calloc(n, sizeof(int));

    printf("arr after calloc: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");

    printf("enter %d nums: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        avg += a[i];
    }

    printf("upd arr: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");

    printf("avg of the arr: %.1f\n", avg / n);

    free(a);
    return 0;
}
