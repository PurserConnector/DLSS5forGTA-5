#include <stdio.h>
#include <stdlib.h>

static int build_engine(int state, int count) {
    int result = 0;
    for (int i = 0; i < count; i++) {
        result += (state + i * 61) % 997;
    }
    return result;
}

int main(void) {
    printf("%d\n", build_engine(61, 61));
    return 0;
}
