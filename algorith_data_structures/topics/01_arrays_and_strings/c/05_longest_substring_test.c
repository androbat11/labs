#include <assert.h>
#include <stdio.h>

/**
 * Problem 05: Longest Substring Without Repeating Characters (LeetCode 3)
 * See: ../problems/05_longest_substring_without_repeating.md
 */
static int length_of_longest_substring(const char *s) {
    (void)s;
    // TODO: Implement in O(N) time using a sliding window.
    return 0;
}

int main(void) {
#if 0 // Change 0 to 1 once you implement length_of_longest_substring
    assert(length_of_longest_substring("abcabcbb") == 3);
    assert(length_of_longest_substring("bbbbb") == 1);
    assert(length_of_longest_substring("pwwkew") == 3);
    assert(length_of_longest_substring("abba") == 2);
    assert(length_of_longest_substring("") == 0);

    printf("05_longest_substring: PASS\n");
#else
    (void)length_of_longest_substring;
    printf("05_longest_substring: SKIP (TODO)\n");
#endif
    return 0;
}
