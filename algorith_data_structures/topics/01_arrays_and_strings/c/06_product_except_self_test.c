#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

/**
 * Problem 06: Product of Array Except Self (LeetCode 238)
 * See: ../problems/06_product_of_array_except_self.md
 *
 * Returns a heap-allocated array of length nums_size and sets *return_size = nums_size.
 */
static int *product_except_self(const int *nums, int nums_size, int *return_size) {
    (void)nums;
    (void)nums_size;
    *return_size = 0;
    // TODO: Implement in O(N) time without division, O(1) extra space.
    return NULL;
}

int main(void) {
#if 0 // Change 0 to 1 once you implement product_except_self
    int size = 0;

    int a1[] = {1, 2, 3, 4};
    int e1[] = {24, 12, 8, 6};
    int *r1 = product_except_self(a1, 4, &size);
    assert(size == 4);
    for (int i = 0; i < size; i++) {
        assert(r1[i] == e1[i]);
    }
    free(r1);

    int a2[] = {-1, 1, 0, -3, 3};
    int e2[] = {0, 0, 9, 0, 0};
    int *r2 = product_except_self(a2, 5, &size);
    assert(size == 5);
    for (int i = 0; i < size; i++) {
        assert(r2[i] == e2[i]);
    }
    free(r2);

    printf("06_product_except_self: PASS\n");
#else
    (void)product_except_self;
    printf("06_product_except_self: SKIP (TODO)\n");
#endif
    return 0;
}
