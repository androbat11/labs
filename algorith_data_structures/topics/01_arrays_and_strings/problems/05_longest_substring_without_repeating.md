# 05. Longest Substring Without Repeating Characters (LeetCode 3)

**Difficulty:** Medium  
**Pattern:** Sliding Window (Variable Size) + Direct-Address Table

---

## Problem Statement

Given a string `s`, find the length of the **longest substring** without repeating characters.

### Examples
- **Example 1:** `s = "abcabcbb"` → `3` (`"abc"`)
- **Example 2:** `s = "bbbbb"` → `1` (`"b"`)
- **Example 3:** `s = "pwwkew"` → `3` (`"wke"` — note `"pwke"` is a subsequence, not a substring)

### Constraints
- `0 <= s.length <= 5 * 10^4`
- `s` consists of English letters, digits, symbols, and spaces (ASCII)

---

## 5-Step Thinking Guide (No Spoilers)

1. **Understand & Constrain**
   - $N \le 5 \times 10^4$: an $O(N^2)$ or $O(N^3)$ substring check is too slow. Target $O(N)$ time.
   - Edge cases: empty string `""` → `0`, single char `"a"` → `1`, all unique characters.
2. **State Invariants & Representation**
   - A **substring** is a contiguous slice `s[left..right]`.
   - Invariant: the current window `[left, right]` must **never** contain duplicate characters.
   - In C, since `s` is ASCII, a stack-allocated `int last_seen[128]` (initialized to `-1`) gives $O(1)$ lookup with zero heap allocation!
3. **Strategy & Pattern Matching**
   - *Naive baseline:* Check every `(i, j)` substring for duplicates.
   - *Guiding question:* When `right` advances to a character `c` that was already seen inside `[left, right - 1]`, how far must `left` jump to restore the no-duplicates invariant? (Careful: `left` must **never** move backward!)
4. **Dry Run**
   - Trace `s = "abba"` carefully—this catches the classic bug where `last_seen['a']` is behind the current `left`!
5. **Implementation & Complexity Audit**
   - Implement in [c/05_longest_substring_test.c](file:///home/manuel/Documents/labs/algorith_data_structures/topics/01_arrays_and_strings/c/05_longest_substring_test.c) (and Rust / TS).
   - Target: **$O(N)$ time**, **$O(1)$ space** (fixed 128-int ASCII table).
