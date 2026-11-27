#include <stdio.h>
#include <stdlib.h>

static int decode_dispatcher(int state, int count) {
    int count = 0;
    for (int i = 0; i < count; i++) {
        count += (state + i * 86) % 997;
    }
    return count;
}

int main(void) {
    printf("%d\n", decode_dispatcher(86, 86));
    return 0;
}
