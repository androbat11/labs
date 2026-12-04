# 03. Valid Palindrome (LeetCode 125)

**Difficulty:** Easy  
**Pattern:** Two Pointers on Strings (`char[]` / ASCII)

---

## Problem Statement

A phrase is a **palindrome** if, after converting all uppercase letters into lowercase letters and removing all non-alphanumeric characters, it reads the same forward and backward. Alphanumeric characters include letters and numbers.

Given a string `s`, return `true` if it is a palindrome, or `false` otherwise.

### Examples
- **Example 1:** `s = "A man, a plan, a canal: Panama"` → `true` (`"amanaplanacanalpanama"`)
- **Example 2:** `s = "race a car"` → `false` (`"raceacar"`)
- **Example 3:** `s = " "` → `true` (`""` is a palindrome)

### Constraints
- `1 <= s.length <= 2 * 10^5`
- `s` consists only of printable ASCII characters

---

## 5-Step Thinking Guide (No Spoilers)

1. **Understand & Constrain**
   - In C, `s` is a null-terminated `const char*` (`'\0'` at the end). Watch out for calling `strlen(s)` inside a loop condition (which would turn $O(N)$ into $O(N^2)$!).
   - Edge cases: empty after filtering (e.g., `"   "`, `".,"`), single character, mixed digits and letters (`"0P"`).
2. **State Invariants & Representation**
   - Do we need to allocate a new filtered string, or can we validate directly on the original `char[]` buffer?
   - In C, `<ctype.h>` provides `isalnum((unsigned char)c)` and `tolower((unsigned char)c)` (casting to `unsigned char` avoids UB on negative `char`).
3. **Strategy & Pattern Matching**
   - *Naive baseline:* Build a cleaned copy of the string, reverse it, and compare ($O(N)$ space).
   - *Guiding question:* Using `left = 0` and `right = len - 1`, what should happen when `s[left]` or `s[right]` is not alphanumeric? Make sure `left < right` is checked before every comparison.
4. **Dry Run**
   - Trace `s = "a.b,A"` and `s = "0P"` by hand.
5. **Implementation & Complexity Audit**
   - Implement in [c/03_valid_palindrome_test.c](file:///home/manuel/Documents/labs/algorith_data_structures/topics/01_arrays_and_strings/c/03_valid_palindrome_test.c) (and Rust / TS).
   - Target: **$O(N)$ time**, **$O(1)$ space**.
