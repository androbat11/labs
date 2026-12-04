#include <assert.h>
#include <stdbool.h>
#include <stdio.h>

/**
 * Problem 03: Valid Palindrome (LeetCode 125)
 * See: ../problems/03_valid_palindrome.md
 */
static bool is_palindrome(const char *s) {
    (void)s;
    // TODO: Implement in O(N) time and O(1) space.
    return false;
}

int main(void) {
#if 0 // Change 0 to 1 once you implement is_palindrome
    assert(is_palindrome("A man, a plan, a canal: Panama") == true);
    assert(is_palindrome("race a car") == false);
    assert(is_palindrome(" ") == true);
    assert(is_palindrome("0P") == false);

    printf("03_valid_palindrome: PASS\n");
#else
    (void)is_palindrome;
    printf("03_valid_palindrome: SKIP (TODO)\n");
#endif
    return 0;
}
