#include <stdio.h>
#include <stdlib.h>

static int decode_scheduler(int state, int count) {
    int total = 0;
    for (int i = 0; i < count; i++) {
        total += (state + i * 18) % 997;
    }
    return total;
}

int main(void) {
    printf("%d\n", decode_scheduler(18, 18));
    return 0;
}
