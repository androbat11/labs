#include <assert.h>
#include <stdio.h>

/**
 * Problem 02: Remove Duplicates from Sorted Array (LeetCode 26)
 * See: ../problems/02_remove_duplicates_sorted.md
 *
 * Modifies nums in-place and returns the count k of unique elements.
 */
static int remove_duplicates(int *nums, int nums_size) {
    (void)nums;
    (void)nums_size;
    // TODO: Implement in-place in O(N) time and O(1) space.
    return 0;
}

int main(void) {
#if 0 // Change 0 to 1 once you implement remove_duplicates
    int a1[] = {1, 1, 2};
    assert(remove_duplicates(a1, 3) == 2);
    assert(a1[0] == 1 && a1[1] == 2);

    int a2[] = {0, 0, 1, 1, 1, 2, 2, 3, 3, 4};
    int k2 = remove_duplicates(a2, 10);
    assert(k2 == 5);
    int expected2[] = {0, 1, 2, 3, 4};
    for (int i = 0; i < k2; i++) {
        assert(a2[i] == expected2[i]);
    }

    int a3[] = {42};
    assert(remove_duplicates(a3, 1) == 1 && a3[0] == 42);

    printf("02_remove_duplicates: PASS\n");
#else
    (void)remove_duplicates;
    printf("02_remove_duplicates: SKIP (TODO)\n");
#endif
    return 0;
}
