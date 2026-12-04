#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

/**
 * Problem 01: Two Sum II - Input Array Is Sorted (LeetCode 167)
 * See: ../problems/01_two_sum_ii.md
 *
 * Returns a heap-allocated array of 2 ints (1-indexed) and sets *return_size = 2.
 */
static int *two_sum_ii(const int *numbers, int numbers_size, int target, int *return_size) {
    (void)numbers;
    (void)numbers_size;
    (void)target;
    *return_size = 0;
    // TODO: Implement using O(N) time and O(1) extra space.
    return NULL;
}

int main(void) {
#if 0 // Change 0 to 1 once you implement two_sum_ii
    int size = 0;

    int a1[] = {2, 7, 11, 15};
    int *r1 = two_sum_ii(a1, 4, 9, &size);
    assert(size == 2 && r1[0] == 1 && r1[1] == 2);
    free(r1);

    int a2[] = {2, 3, 4};
    int *r2 = two_sum_ii(a2, 3, 6, &size);
    assert(size == 2 && r2[0] == 1 && r2[1] == 3);
    free(r2);

    int a3[] = {-1, 0};
    int *r3 = two_sum_ii(a3, 2, -1, &size);
    assert(size == 2 && r3[0] == 1 && r3[1] == 2);
    free(r3);

    printf("01_two_sum_ii: PASS\n");
#else
    (void)two_sum_ii;
    printf("01_two_sum_ii: SKIP (TODO)\n");
#endif
    return 0;
}
