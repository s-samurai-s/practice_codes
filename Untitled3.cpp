#include <stdio.h>

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    if (n == 0) {
        printf("0");
        return 0;
    }

    int i;
    // find highest set bit (position of most significant 1)
    for (i = sizeof(int) * 8 - 1; i >= 0; i--) {
        if ((n >> i) & 1)
            break;
    }

    // print bits from that position down to 0
    for (; i >= 0; i--) {
        printf("%d", (n >> i) & 1);
    }

    return 0;
}

