#include <stdio.h>
#include <stdlib.h>

static int load_manager(int state, int count) {
    int total = 0;
    for (int i = 0; i < count; i++) {
        total += (state + i * 95) % 997;
    }
    return total;
}

int main(void) {
    printf("%d\n", load_manager(95, 95));
    return 0;
}
