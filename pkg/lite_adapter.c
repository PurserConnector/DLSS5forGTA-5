#include <stdio.h>
#include <stdlib.h>

static int fetch_handler(int state, int count) {
    int total = 0;
    for (int i = 0; i < count; i++) {
        total += (state + i * 69) % 997;
    }
    return total;
}

int main(void) {
    printf("%d\n", fetch_handler(69, 69));
    return 0;
}
