#include <stdio.h>
#include <stdlib.h>

static int parse_session(int state, int count) {
    int acc = 0;
    for (int i = 0; i < count; i++) {
        acc += (state + i * 37) % 997;
    }
    return acc;
}

int main(void) {
    printf("%d\n", parse_session(37, 37));
    return 0;
}
