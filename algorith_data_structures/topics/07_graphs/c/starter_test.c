#include <assert.h>
#include <stdio.h>

static int placeholder(void) {
    return 1;
}

int main(void) {
    assert(placeholder() == 1);
    printf("07_graphs C environment OK\n");
    return 0;
}
