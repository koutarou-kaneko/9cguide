#include <stdio.h>

int main(void) {
    int n, i;

    printf("回数を入力してください：");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        putchar('*');
    }

    putchar('\n');

    return 0;
}
