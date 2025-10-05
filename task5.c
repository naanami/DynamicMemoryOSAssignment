#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    int i;
    int *g;
    int max, min;

    printf("enter n: ");
    scanf("%d", &n);

    g = malloc(n * sizeof(int));

    printf("enter the grades: ");
    for (i = 0; i < n; i++) scanf("%d", &g[i]);

    max = min = g[0];
    for (i = 1; i < n; i++) {
        if (g[i] > max) max = g[i];
        if (g[i] < min) min = g[i];
    }

    printf("highest: %d\n", max);
    printf("lowest: %d\n", min);

    free(g);
    return 0;
}
