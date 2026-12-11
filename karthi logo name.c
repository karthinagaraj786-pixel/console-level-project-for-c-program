#include <stdio.h>

int main() {
    int n = 9;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {

            if (j == 1 || i + j == 10 && i <= 5 ||
                i - j == 4 && i > 5) {
                printf("@ ");
            }
            else {
                printf("  ");
            }
        }
        printf("\n");
    }

    return 0;
}
