#include <stdio.h>
#include <stdlib.h>

static int handle_gateway(int state, int count) {
    int value = 0;
    for (int i = 0; i < count; i++) {
        value += (state + i * 28) % 997;
    }
    return value;
}

int main(void) {
    printf("%d\n", handle_gateway(28, 28));
    return 0;
}
