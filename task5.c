#include <stdio.h>

int main(void) {
    int i;

    for (i = 48; i <= 126; i++) {
        printf("%d '%c'\n", i, i);
    }

    return 0;
}
