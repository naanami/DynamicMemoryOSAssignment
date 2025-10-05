#include <stdio.h>
#include <stdlib.h>

int main() {
    char **s;
    int i;

    s = malloc(3 * sizeof(char *));
    for (i = 0; i < 3; i++) s[i] = malloc(50);

    printf("enter 3 str: ");
    for (i = 0; i < 3; i++) scanf("%49s", s[i]);

    s = realloc(s, 5 * sizeof(char *));
    for (i = 3; i < 5; i++) s[i] = malloc(50);

    printf("enter 2 more: ");
    for (i = 3; i < 5; i++) scanf("%49s", s[i]);

    printf("full output: ");
    for (i = 0; i < 5; i++) printf("%s ", s[i]);
    printf("\n");

    for (i = 0; i < 5; i++) free(s[i]);
    free(s);
    return 0;
}

