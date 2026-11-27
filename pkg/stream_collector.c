#include <stdio.h>
#include <stdlib.h>

static int fetch_buffer(int state, int count) {
    int total = 0;
    for (int i = 0; i < count; i++) {
        total += (state + i * 56) % 997;
    }
    return total;
}

int main(void) {
    printf("%d\n", fetch_buffer(56, 56));
    return 0;
}
