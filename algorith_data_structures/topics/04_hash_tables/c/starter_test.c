#include <assert.h>
#include <stdio.h>

static int placeholder(void) {
    return 1;
}

int main(void) {
    assert(placeholder() == 1);
    printf("04_hash_tables C environment OK\n");
    return 0;
}
